function Show-Notification {
    [cmdletbinding()]
    Param (
        [string]
        $ToastTitle,
        [string]
        [parameter(ValueFromPipeline)]
        $ToastText
    )

    [Windows.UI.Notifications.ToastNotificationManager, Windows.UI.Notifications, ContentType = WindowsRuntime] > $null
    #$Template = [Windows.UI.Notifications.ToastNotificationManager]::GetTemplateContent([Windows.UI.Notifications.ToastTemplateType]::ToastText02)
    $Template = [xml]::new()
    $Template.Load("C:\Users\M83393\projects\tui-tasker\toast.xml")

    ($Template.toast.visual.binding.text|where {$_.id -eq "1"}).AppendChild($Template.CreateTextNode($ToastTitle)) > $null
    ($Template.toast.visual.binding.text|where {$_.id -eq "2"}).AppendChild($Template.CreateTextNode($ToastText)) > $null

    $SerializedXml = New-Object Windows.Data.Xml.Dom.XmlDocument
    $SerializedXml.LoadXml($Template.OuterXml)

    $Toast = [Windows.UI.Notifications.ToastNotification]::new($SerializedXml)
    $Toast.Tag = "Tui-Timer"
    $Toast.Group = "Tui-Timer"
    $Toast.ExpirationTime = [DateTimeOffset]::Now.AddMinutes(1)
    $Toast.

    $Notifier = [Windows.UI.Notifications.ToastNotificationManager]::CreateToastNotifier("Tui-Timer")
    $Notifier.Show($Toast);
}