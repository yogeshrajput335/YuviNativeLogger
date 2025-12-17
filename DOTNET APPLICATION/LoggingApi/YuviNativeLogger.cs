using System.Runtime.InteropServices;

public static class YuviNativeLogger
{
    [DllImport("YuviNativeLogger.dll", CallingConvention = CallingConvention.Cdecl)]
    public static extern void LogInfo(string message);

    [DllImport("YuviNativeLogger.dll", CallingConvention = CallingConvention.Cdecl)]
    public static extern void LogWarning(string message);

    [DllImport("YuviNativeLogger.dll", CallingConvention = CallingConvention.Cdecl)]
    public static extern void LogError(string message);
}
