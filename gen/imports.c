#include "rt.h"
#include "web.h"
_Noreturn void rt_import(const char*);
u32 imp_advapi32_AllocateAndInitializeSid(u32 c,u32 d){rt_import("advapi32_AllocateAndInitializeSid");}
u32 imp_advapi32_CryptAcquireContextA(u32 c,u32 d){rt_import("advapi32_CryptAcquireContextA");}
u32 imp_advapi32_CryptAcquireContextW(u32 c,u32 d){rt_import("advapi32_CryptAcquireContextW");}
u32 imp_advapi32_CryptCreateHash(u32 c,u32 d){rt_import("advapi32_CryptCreateHash");}
u32 imp_advapi32_CryptDecrypt(u32 c,u32 d){rt_import("advapi32_CryptDecrypt");}
u32 imp_advapi32_CryptDestroyHash(u32 c,u32 d){rt_import("advapi32_CryptDestroyHash");}
u32 imp_advapi32_CryptDestroyKey(u32 c,u32 d){rt_import("advapi32_CryptDestroyKey");}
u32 imp_advapi32_CryptEnumProvidersW(u32 c,u32 d){rt_import("advapi32_CryptEnumProvidersW");}
u32 imp_advapi32_CryptExportKey(u32 c,u32 d){rt_import("advapi32_CryptExportKey");}
u32 imp_advapi32_CryptGetHashParam(u32 c,u32 d){rt_import("advapi32_CryptGetHashParam");}
u32 imp_advapi32_CryptGetProvParam(u32 c,u32 d){rt_import("advapi32_CryptGetProvParam");}
u32 imp_advapi32_CryptGetUserKey(u32 c,u32 d){rt_import("advapi32_CryptGetUserKey");}
u32 imp_advapi32_CryptHashData(u32 c,u32 d){rt_import("advapi32_CryptHashData");}
u32 imp_advapi32_CryptImportKey(u32 c,u32 d){rt_import("advapi32_CryptImportKey");}
u32 imp_advapi32_CryptReleaseContext(u32 c,u32 d){rt_import("advapi32_CryptReleaseContext");}
u32 imp_advapi32_CryptSetHashParam(u32 c,u32 d){rt_import("advapi32_CryptSetHashParam");}
u32 imp_advapi32_CryptSignHashW(u32 c,u32 d){rt_import("advapi32_CryptSignHashW");}
u32 imp_advapi32_CryptVerifySignatureA(u32 c,u32 d){rt_import("advapi32_CryptVerifySignatureA");}
u32 imp_advapi32_DeregisterEventSource(u32 c,u32 d){rt_import("advapi32_DeregisterEventSource");}
u32 imp_advapi32_EqualSid(u32 c,u32 d){rt_import("advapi32_EqualSid");}
u32 imp_advapi32_FreeSid(u32 c,u32 d){rt_import("advapi32_FreeSid");}
u32 imp_advapi32_GetSidSubAuthority(u32 c,u32 d){rt_import("advapi32_GetSidSubAuthority");}
u32 imp_advapi32_GetSidSubAuthorityCount(u32 c,u32 d){rt_import("advapi32_GetSidSubAuthorityCount");}
u32 imp_advapi32_GetTokenInformation(u32 c,u32 d){rt_import("advapi32_GetTokenInformation");}
u32 imp_advapi32_OpenProcessToken(u32 c,u32 d){rt_import("advapi32_OpenProcessToken");}
u32 imp_advapi32_RegCloseKey(u32 c,u32 d){rt_import("advapi32_RegCloseKey");}
u32 imp_advapi32_RegCreateKeyExA(u32 c,u32 d){rt_import("advapi32_RegCreateKeyExA");}
u32 imp_advapi32_RegDeleteKeyA(u32 c,u32 d){rt_import("advapi32_RegDeleteKeyA");}
u32 imp_advapi32_RegDeleteValueA(u32 c,u32 d){rt_import("advapi32_RegDeleteValueA");}
u32 imp_advapi32_RegEnumKeyExA(u32 c,u32 d){rt_import("advapi32_RegEnumKeyExA");}
u32 imp_advapi32_RegEnumValueW(u32 c,u32 d){rt_import("advapi32_RegEnumValueW");}
u32 imp_advapi32_RegGetValueW(u32 c,u32 d){rt_import("advapi32_RegGetValueW");}
u32 imp_advapi32_RegOpenKeyExA(u32 c,u32 d){rt_import("advapi32_RegOpenKeyExA");}
u32 imp_advapi32_RegOpenKeyExW(u32 c,u32 d){rt_import("advapi32_RegOpenKeyExW");}
u32 imp_advapi32_RegQueryInfoKeyA(u32 c,u32 d){rt_import("advapi32_RegQueryInfoKeyA");}
u32 imp_advapi32_RegQueryInfoKeyW(u32 c,u32 d){rt_import("advapi32_RegQueryInfoKeyW");}
u32 imp_advapi32_RegQueryValueExA(u32 c,u32 d){rt_import("advapi32_RegQueryValueExA");}
u32 imp_advapi32_RegSetValueExA(u32 c,u32 d){rt_import("advapi32_RegSetValueExA");}
u32 imp_advapi32_RegisterEventSourceW(u32 c,u32 d){rt_import("advapi32_RegisterEventSourceW");}
u32 imp_advapi32_ReportEventW(u32 c,u32 d){rt_import("advapi32_ReportEventW");}
u32 imp_advapi32_SystemFunction036(u32 c,u32 d){rt_import("advapi32_SystemFunction036");}
u32 imp_bcrypt_BCryptGenRandom(u32 c,u32 d){rt_import("bcrypt_BCryptGenRandom");}
u32 imp_comctl32_ImageList_AddMasked(u32 c,u32 d){rt_import("comctl32_ImageList_AddMasked");}
u32 imp_comctl32_ImageList_Create(u32 c,u32 d){rt_import("comctl32_ImageList_Create");}
u32 imp_crypt32_CertCloseStore(u32 c,u32 d){rt_import("crypt32_CertCloseStore");}
u32 imp_crypt32_CertDuplicateCertificateContext(u32 c,u32 d){rt_import("crypt32_CertDuplicateCertificateContext");}
u32 imp_crypt32_CertEnumCertificatesInStore(u32 c,u32 d){rt_import("crypt32_CertEnumCertificatesInStore");}
u32 imp_crypt32_CertFindCertificateInStore(u32 c,u32 d){rt_import("crypt32_CertFindCertificateInStore");}
u32 imp_crypt32_CertFreeCertificateContext(u32 c,u32 d){rt_import("crypt32_CertFreeCertificateContext");}
u32 imp_crypt32_CertGetCertificateContextProperty(u32 c,u32 d){rt_import("crypt32_CertGetCertificateContextProperty");}
u32 imp_crypt32_CertOpenStore(u32 c,u32 d){rt_import("crypt32_CertOpenStore");}
u32 imp_crypt32_CryptDecodeObjectEx(u32 c,u32 d){rt_import("crypt32_CryptDecodeObjectEx");}
u32 imp_crypt32_CryptProtectData(u32 c,u32 d){rt_import("crypt32_CryptProtectData");}
u32 imp_crypt32_CryptStringToBinaryA(u32 c,u32 d){rt_import("crypt32_CryptStringToBinaryA");}
u32 imp_crypt32_CryptUnprotectData(u32 c,u32 d){rt_import("crypt32_CryptUnprotectData");}
u32 imp_dbghelp_MiniDumpWriteDump(u32 c,u32 d){rt_import("dbghelp_MiniDumpWriteDump");}
u32 imp_dbghelp_SymFromAddrW(u32 c,u32 d){rt_import("dbghelp_SymFromAddrW");}
u32 imp_dbghelp_SymGetLineFromAddrW64(u32 c,u32 d){rt_import("dbghelp_SymGetLineFromAddrW64");}
u32 imp_dbghelp_SymInitialize(u32 c,u32 d){rt_import("dbghelp_SymInitialize");}
u32 imp_gdi32_BitBlt(u32 c,u32 d){rt_import("gdi32_BitBlt");}
u32 imp_gdi32_ChoosePixelFormat(u32 c,u32 d){rt_import("gdi32_ChoosePixelFormat");}
u32 imp_gdi32_CombineRgn(u32 c,u32 d){rt_import("gdi32_CombineRgn");}
u32 imp_gdi32_CreateBitmap(u32 c,u32 d){rt_import("gdi32_CreateBitmap");}
u32 imp_gdi32_CreateCompatibleBitmap(u32 c,u32 d){rt_import("gdi32_CreateCompatibleBitmap");}
u32 imp_gdi32_CreateCompatibleDC(u32 c,u32 d){rt_import("gdi32_CreateCompatibleDC");}
u32 imp_gdi32_CreateDIBSection(u32 c,u32 d){rt_import("gdi32_CreateDIBSection");}
u32 imp_gdi32_CreateFontW(u32 c,u32 d){rt_import("gdi32_CreateFontW");}
u32 imp_gdi32_CreateRectRgnIndirect(u32 c,u32 d){rt_import("gdi32_CreateRectRgnIndirect");}
u32 imp_gdi32_CreateRoundRectRgn(u32 c,u32 d){rt_import("gdi32_CreateRoundRectRgn");}
u32 imp_gdi32_CreateSolidBrush(u32 c,u32 d){rt_import("gdi32_CreateSolidBrush");}
u32 imp_gdi32_DeleteDC(u32 c,u32 d){rt_import("gdi32_DeleteDC");}
u32 imp_gdi32_DeleteObject(u32 c,u32 d){rt_import("gdi32_DeleteObject");}
u32 imp_gdi32_FillRgn(u32 c,u32 d){rt_import("gdi32_FillRgn");}
u32 imp_gdi32_GetDeviceCaps(u32 c,u32 d){rt_import("gdi32_GetDeviceCaps");}
u32 imp_gdi32_GetObjectA(u32 c,u32 d){rt_import("gdi32_GetObjectA");}
u32 imp_gdi32_GetStockObject(u32 c,u32 d){rt_import("gdi32_GetStockObject");}
u32 imp_gdi32_SelectObject(u32 c,u32 d){rt_import("gdi32_SelectObject");}
u32 imp_gdi32_SetBkColor(u32 c,u32 d){rt_import("gdi32_SetBkColor");}
u32 imp_gdi32_SetPixelFormat(u32 c,u32 d){rt_import("gdi32_SetPixelFormat");}
u32 imp_gdi32_SetTextColor(u32 c,u32 d){rt_import("gdi32_SetTextColor");}
u32 imp_gdi32_SwapBuffers(u32 c,u32 d){rt_import("gdi32_SwapBuffers");}
u32 imp_imm32_ImmAssociateContext(u32 c,u32 d){rt_import("imm32_ImmAssociateContext");}
u32 imp_imm32_ImmGetCompositionStringA(u32 c,u32 d){rt_import("imm32_ImmGetCompositionStringA");}
u32 imp_imm32_ImmGetCompositionStringW(u32 c,u32 d){rt_import("imm32_ImmGetCompositionStringW");}
u32 imp_imm32_ImmGetContext(u32 c,u32 d){rt_import("imm32_ImmGetContext");}
u32 imp_imm32_ImmGetConversionStatus(u32 c,u32 d){rt_import("imm32_ImmGetConversionStatus");}
u32 imp_imm32_ImmGetDefaultIMEWnd(u32 c,u32 d){rt_import("imm32_ImmGetDefaultIMEWnd");}
u32 imp_imm32_ImmGetOpenStatus(u32 c,u32 d){rt_import("imm32_ImmGetOpenStatus");}
u32 imp_imm32_ImmReleaseContext(u32 c,u32 d){rt_import("imm32_ImmReleaseContext");}
u32 imp_imm32_ImmSetCompositionWindow(u32 c,u32 d){rt_import("imm32_ImmSetCompositionWindow");}
u32 imp_imm32_ImmSetOpenStatus(u32 c,u32 d){rt_import("imm32_ImmSetOpenStatus");}
u32 imp_iphlpapi_GetAdaptersAddresses(u32 c,u32 d){rt_import("iphlpapi_GetAdaptersAddresses");}
u32 imp_kernel32_AcquireSRWLockExclusive(u32 c,u32 d){rt_import("kernel32_AcquireSRWLockExclusive");}
u32 imp_kernel32_AcquireSRWLockShared(u32 c,u32 d){rt_import("kernel32_AcquireSRWLockShared");}
u32 imp_kernel32_AreFileApisANSI(u32 c,u32 d){rt_import("kernel32_AreFileApisANSI");}
u32 imp_kernel32_AttachConsole(u32 c,u32 d){rt_import("kernel32_AttachConsole");}
u32 imp_kernel32_CancelIo(u32 c,u32 d){rt_import("kernel32_CancelIo");}
u32 imp_kernel32_CancelIoEx(u32 c,u32 d){rt_import("kernel32_CancelIoEx");}
u32 imp_kernel32_CloseHandle(u32 c,u32 d){rt_import("kernel32_CloseHandle");}
u32 imp_kernel32_CompareFileTime(u32 c,u32 d){rt_import("kernel32_CompareFileTime");}
u32 imp_kernel32_CompareStringEx(u32 c,u32 d){rt_import("kernel32_CompareStringEx");}
u32 imp_kernel32_CompareStringW(u32 c,u32 d){rt_import("kernel32_CompareStringW");}
u32 imp_kernel32_ConvertFiberToThread(u32 c,u32 d){rt_import("kernel32_ConvertFiberToThread");}
u32 imp_kernel32_ConvertThreadToFiber(u32 c,u32 d){rt_import("kernel32_ConvertThreadToFiber");}
u32 imp_kernel32_CreateDirectoryW(u32 c,u32 d){rt_import("kernel32_CreateDirectoryW");}
u32 imp_kernel32_CreateEventA(u32 c,u32 d){rt_import("kernel32_CreateEventA");}
u32 imp_kernel32_CreateEventW(u32 c,u32 d){rt_import("kernel32_CreateEventW");}
u32 imp_kernel32_CreateFiber(u32 c,u32 d){rt_import("kernel32_CreateFiber");}
u32 imp_kernel32_CreateFileA(u32 c,u32 d){rt_import("kernel32_CreateFileA");}
u32 imp_kernel32_CreateFileMappingA(u32 c,u32 d){rt_import("kernel32_CreateFileMappingA");}
u32 imp_kernel32_CreateFileMappingW(u32 c,u32 d){rt_import("kernel32_CreateFileMappingW");}
u32 imp_kernel32_CreateFileW(u32 c,u32 d){rt_import("kernel32_CreateFileW");}
u32 imp_kernel32_CreateMutexA(u32 c,u32 d){rt_import("kernel32_CreateMutexA");}
u32 imp_kernel32_CreateMutexExW(u32 c,u32 d){rt_import("kernel32_CreateMutexExW");}
u32 imp_kernel32_CreateMutexW(u32 c,u32 d){rt_import("kernel32_CreateMutexW");}
u32 imp_kernel32_CreateProcessA(u32 c,u32 d){rt_import("kernel32_CreateProcessA");}
u32 imp_kernel32_CreateSemaphoreA(u32 c,u32 d){rt_import("kernel32_CreateSemaphoreA");}
u32 imp_kernel32_CreateSemaphoreExW(u32 c,u32 d){rt_import("kernel32_CreateSemaphoreExW");}
u32 imp_kernel32_CreateSemaphoreW(u32 c,u32 d){rt_import("kernel32_CreateSemaphoreW");}
u32 imp_kernel32_CreateThread(u32 c,u32 d){rt_import("kernel32_CreateThread");}
u32 imp_kernel32_CreateToolhelp32Snapshot(u32 c,u32 d){rt_import("kernel32_CreateToolhelp32Snapshot");}
u32 imp_kernel32_CreateWaitableTimerA(u32 c,u32 d){rt_import("kernel32_CreateWaitableTimerA");}
u32 imp_kernel32_DebugBreak(u32 c,u32 d){rt_import("kernel32_DebugBreak");}
u32 imp_kernel32_DecodePointer(u32 c,u32 d){rt_import("kernel32_DecodePointer");}
u32 imp_kernel32_DeleteCriticalSection(u32 c,u32 d){rt_import("kernel32_DeleteCriticalSection");}
u32 imp_kernel32_DeleteFiber(u32 c,u32 d){rt_import("kernel32_DeleteFiber");}
u32 imp_kernel32_DeleteFileA(u32 c,u32 d){rt_import("kernel32_DeleteFileA");}
u32 imp_kernel32_DeleteFileW(u32 c,u32 d){rt_import("kernel32_DeleteFileW");}
u32 imp_kernel32_DeviceIoControl(u32 c,u32 d){rt_import("kernel32_DeviceIoControl");}
u32 imp_kernel32_DuplicateHandle(u32 c,u32 d){rt_import("kernel32_DuplicateHandle");}
u32 imp_kernel32_EncodePointer(u32 c,u32 d){rt_import("kernel32_EncodePointer");}
u32 imp_kernel32_EnterCriticalSection(u32 c,u32 d){rt_import("kernel32_EnterCriticalSection");}
u32 imp_kernel32_EnumResourceLanguagesA(u32 c,u32 d){rt_import("kernel32_EnumResourceLanguagesA");}
u32 imp_kernel32_EnumResourceLanguagesW(u32 c,u32 d){rt_import("kernel32_EnumResourceLanguagesW");}
u32 imp_kernel32_EnumResourceNamesA(u32 c,u32 d){rt_import("kernel32_EnumResourceNamesA");}
u32 imp_kernel32_EnumResourceNamesW(u32 c,u32 d){rt_import("kernel32_EnumResourceNamesW");}
u32 imp_kernel32_EnumResourceTypesA(u32 c,u32 d){rt_import("kernel32_EnumResourceTypesA");}
u32 imp_kernel32_EnumResourceTypesW(u32 c,u32 d){rt_import("kernel32_EnumResourceTypesW");}
u32 imp_kernel32_EnumSystemLocalesW(u32 c,u32 d){rt_import("kernel32_EnumSystemLocalesW");}
u32 imp_kernel32_ExitProcess(u32 c,u32 d){rt_import("kernel32_ExitProcess");}
u32 imp_kernel32_ExitThread(u32 c,u32 d){rt_import("kernel32_ExitThread");}
u32 imp_kernel32_FileTimeToSystemTime(u32 c,u32 d){rt_import("kernel32_FileTimeToSystemTime");}
u32 imp_kernel32_FindClose(u32 c,u32 d){rt_import("kernel32_FindClose");}
u32 imp_kernel32_FindFirstFileA(u32 c,u32 d){rt_import("kernel32_FindFirstFileA");}
u32 imp_kernel32_FindFirstFileExW(u32 c,u32 d){rt_import("kernel32_FindFirstFileExW");}
u32 imp_kernel32_FindFirstFileW(u32 c,u32 d){rt_import("kernel32_FindFirstFileW");}
u32 imp_kernel32_FindNextFileA(u32 c,u32 d){rt_import("kernel32_FindNextFileA");}
u32 imp_kernel32_FindNextFileW(u32 c,u32 d){rt_import("kernel32_FindNextFileW");}
u32 imp_kernel32_FindResourceA(u32 c,u32 d){rt_import("kernel32_FindResourceA");}
u32 imp_kernel32_FindResourceExA(u32 c,u32 d){rt_import("kernel32_FindResourceExA");}
u32 imp_kernel32_FindResourceExW(u32 c,u32 d){rt_import("kernel32_FindResourceExW");}
u32 imp_kernel32_FindResourceW(u32 c,u32 d){rt_import("kernel32_FindResourceW");}
u32 imp_kernel32_FlushFileBuffers(u32 c,u32 d){rt_import("kernel32_FlushFileBuffers");}
u32 imp_kernel32_FlushInstructionCache(u32 c,u32 d){rt_import("kernel32_FlushInstructionCache");}
u32 imp_kernel32_FormatMessageA(u32 c,u32 d){rt_import("kernel32_FormatMessageA");}
u32 imp_kernel32_FormatMessageW(u32 c,u32 d){rt_import("kernel32_FormatMessageW");}
u32 imp_kernel32_FreeConsole(u32 c,u32 d){rt_import("kernel32_FreeConsole");}
u32 imp_kernel32_FreeEnvironmentStringsA(u32 c,u32 d){rt_import("kernel32_FreeEnvironmentStringsA");}
u32 imp_kernel32_FreeEnvironmentStringsW(u32 c,u32 d){rt_import("kernel32_FreeEnvironmentStringsW");}
u32 imp_kernel32_FreeLibrary(u32 c,u32 d){rt_import("kernel32_FreeLibrary");}
u32 imp_kernel32_FreeLibraryAndExitThread(u32 c,u32 d){rt_import("kernel32_FreeLibraryAndExitThread");}
u32 imp_kernel32_GetACP(u32 c,u32 d){rt_import("kernel32_GetACP");}
u32 imp_kernel32_GetCPInfo(u32 c,u32 d){rt_import("kernel32_GetCPInfo");}
u32 imp_kernel32_GetCommandLineA(u32 c,u32 d){rt_import("kernel32_GetCommandLineA");}
u32 imp_kernel32_GetCommandLineW(u32 c,u32 d){rt_import("kernel32_GetCommandLineW");}
u32 imp_kernel32_GetConsoleCP(u32 c,u32 d){rt_import("kernel32_GetConsoleCP");}
u32 imp_kernel32_GetConsoleMode(u32 c,u32 d){rt_import("kernel32_GetConsoleMode");}
u32 imp_kernel32_GetConsoleOutputCP(u32 c,u32 d){rt_import("kernel32_GetConsoleOutputCP");}
u32 imp_kernel32_GetCurrentDirectoryW(u32 c,u32 d){rt_import("kernel32_GetCurrentDirectoryW");}
u32 imp_kernel32_GetCurrentProcess(u32 c,u32 d){rt_import("kernel32_GetCurrentProcess");}
u32 imp_kernel32_GetCurrentProcessId(u32 c,u32 d){rt_import("kernel32_GetCurrentProcessId");}
u32 imp_kernel32_GetCurrentProcessorNumber(u32 c,u32 d){rt_import("kernel32_GetCurrentProcessorNumber");}
u32 imp_kernel32_GetCurrentThread(u32 c,u32 d){rt_import("kernel32_GetCurrentThread");}
u32 imp_kernel32_GetCurrentThreadId(u32 c,u32 d){rt_import("kernel32_GetCurrentThreadId");}
u32 imp_kernel32_GetDateFormatW(u32 c,u32 d){rt_import("kernel32_GetDateFormatW");}
u32 imp_kernel32_GetDiskFreeSpaceExW(u32 c,u32 d){rt_import("kernel32_GetDiskFreeSpaceExW");}
u32 imp_kernel32_GetDriveTypeW(u32 c,u32 d){rt_import("kernel32_GetDriveTypeW");}
u32 imp_kernel32_GetEnvironmentStrings(u32 c,u32 d){rt_import("kernel32_GetEnvironmentStrings");}
u32 imp_kernel32_GetEnvironmentStringsW(u32 c,u32 d){rt_import("kernel32_GetEnvironmentStringsW");}
u32 imp_kernel32_GetEnvironmentVariableA(u32 c,u32 d){rt_import("kernel32_GetEnvironmentVariableA");}
u32 imp_kernel32_GetEnvironmentVariableW(u32 c,u32 d){rt_import("kernel32_GetEnvironmentVariableW");}
u32 imp_kernel32_GetExitCodeThread(u32 c,u32 d){rt_import("kernel32_GetExitCodeThread");}
u32 imp_kernel32_GetFileAttributesA(u32 c,u32 d){rt_import("kernel32_GetFileAttributesA");}
u32 imp_kernel32_GetFileAttributesExW(u32 c,u32 d){rt_import("kernel32_GetFileAttributesExW");}
u32 imp_kernel32_GetFileAttributesW(u32 c,u32 d){rt_import("kernel32_GetFileAttributesW");}
u32 imp_kernel32_GetFileInformationByHandle(u32 c,u32 d){rt_import("kernel32_GetFileInformationByHandle");}
u32 imp_kernel32_GetFileInformationByHandleEx(u32 c,u32 d){rt_import("kernel32_GetFileInformationByHandleEx");}
u32 imp_kernel32_GetFileSizeEx(u32 c,u32 d){rt_import("kernel32_GetFileSizeEx");}
u32 imp_kernel32_GetFileTime(u32 c,u32 d){rt_import("kernel32_GetFileTime");}
u32 imp_kernel32_GetFileType(u32 c,u32 d){rt_import("kernel32_GetFileType");}
u32 imp_kernel32_GetFullPathNameW(u32 c,u32 d){rt_import("kernel32_GetFullPathNameW");}
u32 imp_kernel32_GetGeoInfoA(u32 c,u32 d){rt_import("kernel32_GetGeoInfoA");}
u32 imp_kernel32_GetLastError(u32 c,u32 d){rt_import("kernel32_GetLastError");}
u32 imp_kernel32_GetLocalTime(u32 c,u32 d){rt_import("kernel32_GetLocalTime");}
u32 imp_kernel32_GetLocaleInfoA(u32 c,u32 d){rt_import("kernel32_GetLocaleInfoA");}
u32 imp_kernel32_GetLocaleInfoEx(u32 c,u32 d){rt_import("kernel32_GetLocaleInfoEx");}
u32 imp_kernel32_GetLocaleInfoW(u32 c,u32 d){rt_import("kernel32_GetLocaleInfoW");}
u32 imp_kernel32_GetLogicalProcessorInformation(u32 c,u32 d){rt_import("kernel32_GetLogicalProcessorInformation");}
u32 imp_kernel32_GetModuleFileNameA(u32 c,u32 d){rt_import("kernel32_GetModuleFileNameA");}
u32 imp_kernel32_GetModuleFileNameW(u32 c,u32 d){rt_import("kernel32_GetModuleFileNameW");}
u32 imp_kernel32_GetModuleHandleA(u32 c,u32 d){rt_import("kernel32_GetModuleHandleA");}
u32 imp_kernel32_GetModuleHandleExW(u32 c,u32 d){rt_import("kernel32_GetModuleHandleExW");}
u32 imp_kernel32_GetModuleHandleW(u32 c,u32 d){rt_import("kernel32_GetModuleHandleW");}
u32 imp_kernel32_GetNativeSystemInfo(u32 c,u32 d){rt_import("kernel32_GetNativeSystemInfo");}
u32 imp_kernel32_GetOEMCP(u32 c,u32 d){rt_import("kernel32_GetOEMCP");}
u32 imp_kernel32_GetOverlappedResult(u32 c,u32 d){rt_import("kernel32_GetOverlappedResult");}
u32 imp_kernel32_GetProcAddress(u32 c,u32 d){rt_import("kernel32_GetProcAddress");}
u32 imp_kernel32_GetProcessAffinityMask(u32 c,u32 d){rt_import("kernel32_GetProcessAffinityMask");}
u32 imp_kernel32_GetProcessHeap(u32 c,u32 d){rt_import("kernel32_GetProcessHeap");}
u32 imp_kernel32_GetProcessTimes(u32 c,u32 d){rt_import("kernel32_GetProcessTimes");}
u32 imp_kernel32_GetShortPathNameW(u32 c,u32 d){rt_import("kernel32_GetShortPathNameW");}
u32 imp_kernel32_GetStartupInfoA(u32 c,u32 d){rt_import("kernel32_GetStartupInfoA");}
u32 imp_kernel32_GetStartupInfoW(u32 c,u32 d){rt_import("kernel32_GetStartupInfoW");}
u32 imp_kernel32_GetStdHandle(u32 c,u32 d){rt_import("kernel32_GetStdHandle");}
u32 imp_kernel32_GetStringTypeA(u32 c,u32 d){rt_import("kernel32_GetStringTypeA");}
u32 imp_kernel32_GetStringTypeW(u32 c,u32 d){rt_import("kernel32_GetStringTypeW");}
u32 imp_kernel32_GetSystemDefaultLCID(u32 c,u32 d){rt_import("kernel32_GetSystemDefaultLCID");}
u32 imp_kernel32_GetSystemDirectoryA(u32 c,u32 d){rt_import("kernel32_GetSystemDirectoryA");}
u32 imp_kernel32_GetSystemInfo(u32 c,u32 d){rt_import("kernel32_GetSystemInfo");}
u32 imp_kernel32_GetSystemTime(u32 c,u32 d){rt_import("kernel32_GetSystemTime");}
u32 imp_kernel32_GetSystemTimeAsFileTime(u32 c,u32 d){rt_import("kernel32_GetSystemTimeAsFileTime");}
u32 imp_kernel32_GetTempPathA(u32 c,u32 d){rt_import("kernel32_GetTempPathA");}
u32 imp_kernel32_GetTempPathW(u32 c,u32 d){rt_import("kernel32_GetTempPathW");}
u32 imp_kernel32_GetThreadContext(u32 c,u32 d){rt_import("kernel32_GetThreadContext");}
u32 imp_kernel32_GetThreadLocale(u32 c,u32 d){rt_import("kernel32_GetThreadLocale");}
u32 imp_kernel32_GetTickCount(u32 c,u32 d){rt_import("kernel32_GetTickCount");}
u32 imp_kernel32_GetTickCount64(u32 c,u32 d){rt_import("kernel32_GetTickCount64");}
u32 imp_kernel32_GetTimeFormatW(u32 c,u32 d){rt_import("kernel32_GetTimeFormatW");}
u32 imp_kernel32_GetTimeZoneInformation(u32 c,u32 d){rt_import("kernel32_GetTimeZoneInformation");}
u32 imp_kernel32_GetUserDefaultLCID(u32 c,u32 d){rt_import("kernel32_GetUserDefaultLCID");}
u32 imp_kernel32_GetUserGeoID(u32 c,u32 d){rt_import("kernel32_GetUserGeoID");}
u32 imp_kernel32_GetVersionExA(u32 c,u32 d){rt_import("kernel32_GetVersionExA");}
u32 imp_kernel32_GetWindowsDirectoryW(u32 c,u32 d){rt_import("kernel32_GetWindowsDirectoryW");}
u32 imp_kernel32_GlobalAlloc(u32 c,u32 d){rt_import("kernel32_GlobalAlloc");}
u32 imp_kernel32_GlobalFree(u32 c,u32 d){rt_import("kernel32_GlobalFree");}
u32 imp_kernel32_GlobalHandle(u32 c,u32 d){rt_import("kernel32_GlobalHandle");}
u32 imp_kernel32_GlobalLock(u32 c,u32 d){rt_import("kernel32_GlobalLock");}
u32 imp_kernel32_GlobalMemoryStatusEx(u32 c,u32 d){rt_import("kernel32_GlobalMemoryStatusEx");}
u32 imp_kernel32_GlobalUnlock(u32 c,u32 d){rt_import("kernel32_GlobalUnlock");}
u32 imp_kernel32_HeapAlloc(u32 c,u32 d){rt_import("kernel32_HeapAlloc");}
u32 imp_kernel32_HeapCreate(u32 c,u32 d){rt_import("kernel32_HeapCreate");}
u32 imp_kernel32_HeapDestroy(u32 c,u32 d){rt_import("kernel32_HeapDestroy");}
u32 imp_kernel32_HeapFree(u32 c,u32 d){rt_import("kernel32_HeapFree");}
u32 imp_kernel32_HeapQueryInformation(u32 c,u32 d){rt_import("kernel32_HeapQueryInformation");}
u32 imp_kernel32_HeapReAlloc(u32 c,u32 d){rt_import("kernel32_HeapReAlloc");}
u32 imp_kernel32_HeapSize(u32 c,u32 d){rt_import("kernel32_HeapSize");}
u32 imp_kernel32_InitOnceBeginInitialize(u32 c,u32 d){rt_import("kernel32_InitOnceBeginInitialize");}
u32 imp_kernel32_InitOnceComplete(u32 c,u32 d){rt_import("kernel32_InitOnceComplete");}
u32 imp_kernel32_InitializeConditionVariable(u32 c,u32 d){rt_import("kernel32_InitializeConditionVariable");}
u32 imp_kernel32_InitializeCriticalSection(u32 c,u32 d){rt_import("kernel32_InitializeCriticalSection");}
u32 imp_kernel32_InitializeCriticalSectionAndSpinCount(u32 c,u32 d){rt_import("kernel32_InitializeCriticalSectionAndSpinCount");}
u32 imp_kernel32_InitializeCriticalSectionEx(u32 c,u32 d){rt_import("kernel32_InitializeCriticalSectionEx");}
u32 imp_kernel32_InitializeSListHead(u32 c,u32 d){rt_import("kernel32_InitializeSListHead");}
u32 imp_kernel32_InitializeSRWLock(u32 c,u32 d){rt_import("kernel32_InitializeSRWLock");}
u32 imp_kernel32_InterlockedDecrement(u32 c,u32 d){rt_import("kernel32_InterlockedDecrement");}
u32 imp_kernel32_InterlockedIncrement(u32 c,u32 d){rt_import("kernel32_InterlockedIncrement");}
u32 imp_kernel32_InterlockedPopEntrySList(u32 c,u32 d){rt_import("kernel32_InterlockedPopEntrySList");}
u32 imp_kernel32_InterlockedPushEntrySList(u32 c,u32 d){rt_import("kernel32_InterlockedPushEntrySList");}
u32 imp_kernel32_IsDBCSLeadByte(u32 c,u32 d){rt_import("kernel32_IsDBCSLeadByte");}
u32 imp_kernel32_IsDebuggerPresent(u32 c,u32 d){rt_import("kernel32_IsDebuggerPresent");}
u32 imp_kernel32_IsProcessorFeaturePresent(u32 c,u32 d){rt_import("kernel32_IsProcessorFeaturePresent");}
u32 imp_kernel32_IsValidCodePage(u32 c,u32 d){rt_import("kernel32_IsValidCodePage");}
u32 imp_kernel32_IsValidLocale(u32 c,u32 d){rt_import("kernel32_IsValidLocale");}
u32 imp_kernel32_IsWow64Process(u32 c,u32 d){rt_import("kernel32_IsWow64Process");}
u32 imp_kernel32_K32EnumProcessModules(u32 c,u32 d){rt_import("kernel32_K32EnumProcessModules");}
u32 imp_kernel32_K32GetModuleFileNameExW(u32 c,u32 d){rt_import("kernel32_K32GetModuleFileNameExW");}
u32 imp_kernel32_K32GetProcessImageFileNameA(u32 c,u32 d){rt_import("kernel32_K32GetProcessImageFileNameA");}
u32 imp_kernel32_K32GetProcessMemoryInfo(u32 c,u32 d){rt_import("kernel32_K32GetProcessMemoryInfo");}
u32 imp_kernel32_LCMapStringA(u32 c,u32 d){rt_import("kernel32_LCMapStringA");}
u32 imp_kernel32_LCMapStringEx(u32 c,u32 d){rt_import("kernel32_LCMapStringEx");}
u32 imp_kernel32_LCMapStringW(u32 c,u32 d){rt_import("kernel32_LCMapStringW");}
u32 imp_kernel32_LeaveCriticalSection(u32 c,u32 d){rt_import("kernel32_LeaveCriticalSection");}
u32 imp_kernel32_LoadLibraryA(u32 c,u32 d){rt_import("kernel32_LoadLibraryA");}
u32 imp_kernel32_LoadLibraryExA(u32 c,u32 d){rt_import("kernel32_LoadLibraryExA");}
u32 imp_kernel32_LoadLibraryExW(u32 c,u32 d){rt_import("kernel32_LoadLibraryExW");}
u32 imp_kernel32_LoadLibraryW(u32 c,u32 d){rt_import("kernel32_LoadLibraryW");}
u32 imp_kernel32_LoadResource(u32 c,u32 d){rt_import("kernel32_LoadResource");}
u32 imp_kernel32_LocalAlloc(u32 c,u32 d){rt_import("kernel32_LocalAlloc");}
u32 imp_kernel32_LocalFree(u32 c,u32 d){rt_import("kernel32_LocalFree");}
u32 imp_kernel32_LockResource(u32 c,u32 d){rt_import("kernel32_LockResource");}
u32 imp_kernel32_MapViewOfFile(u32 c,u32 d){rt_import("kernel32_MapViewOfFile");}
u32 imp_kernel32_Module32FirstW(u32 c,u32 d){rt_import("kernel32_Module32FirstW");}
u32 imp_kernel32_Module32NextW(u32 c,u32 d){rt_import("kernel32_Module32NextW");}
u32 imp_kernel32_MoveFileExW(u32 c,u32 d){rt_import("kernel32_MoveFileExW");}
u32 imp_kernel32_MulDiv(u32 c,u32 d){rt_import("kernel32_MulDiv");}
u32 imp_kernel32_MultiByteToWideChar(u32 c,u32 d){rt_import("kernel32_MultiByteToWideChar");}
u32 imp_kernel32_OpenEventA(u32 c,u32 d){rt_import("kernel32_OpenEventA");}
u32 imp_kernel32_OpenEventW(u32 c,u32 d){rt_import("kernel32_OpenEventW");}
u32 imp_kernel32_OpenProcess(u32 c,u32 d){rt_import("kernel32_OpenProcess");}
u32 imp_kernel32_OpenSemaphoreW(u32 c,u32 d){rt_import("kernel32_OpenSemaphoreW");}
u32 imp_kernel32_OpenThread(u32 c,u32 d){rt_import("kernel32_OpenThread");}
u32 imp_kernel32_OutputDebugStringA(u32 c,u32 d){rt_import("kernel32_OutputDebugStringA");}
u32 imp_kernel32_OutputDebugStringW(u32 c,u32 d){rt_import("kernel32_OutputDebugStringW");}
u32 imp_kernel32_PeekNamedPipe(u32 c,u32 d){rt_import("kernel32_PeekNamedPipe");}
u32 imp_kernel32_Process32First(u32 c,u32 d){rt_import("kernel32_Process32First");}
u32 imp_kernel32_Process32Next(u32 c,u32 d){rt_import("kernel32_Process32Next");}
u32 imp_kernel32_QueryFullProcessImageNameW(u32 c,u32 d){rt_import("kernel32_QueryFullProcessImageNameW");}
u32 imp_kernel32_QueryPerformanceCounter(u32 c,u32 d){rt_import("kernel32_QueryPerformanceCounter");}
u32 imp_kernel32_QueryPerformanceFrequency(u32 c,u32 d){rt_import("kernel32_QueryPerformanceFrequency");}
u32 imp_kernel32_QueueUserAPC(u32 c,u32 d){rt_import("kernel32_QueueUserAPC");}
u32 imp_kernel32_RaiseException(u32 c,u32 d){rt_import("kernel32_RaiseException");}
u32 imp_kernel32_ReadConsoleA(u32 c,u32 d){rt_import("kernel32_ReadConsoleA");}
u32 imp_kernel32_ReadConsoleW(u32 c,u32 d){rt_import("kernel32_ReadConsoleW");}
u32 imp_kernel32_ReadDirectoryChangesW(u32 c,u32 d){rt_import("kernel32_ReadDirectoryChangesW");}
u32 imp_kernel32_ReadFile(u32 c,u32 d){rt_import("kernel32_ReadFile");}
u32 imp_kernel32_ReleaseMutex(u32 c,u32 d){rt_import("kernel32_ReleaseMutex");}
u32 imp_kernel32_ReleaseSRWLockExclusive(u32 c,u32 d){rt_import("kernel32_ReleaseSRWLockExclusive");}
u32 imp_kernel32_ReleaseSRWLockShared(u32 c,u32 d){rt_import("kernel32_ReleaseSRWLockShared");}
u32 imp_kernel32_ReleaseSemaphore(u32 c,u32 d){rt_import("kernel32_ReleaseSemaphore");}
u32 imp_kernel32_RemoveDirectoryW(u32 c,u32 d){rt_import("kernel32_RemoveDirectoryW");}
u32 imp_kernel32_ResetEvent(u32 c,u32 d){rt_import("kernel32_ResetEvent");}
u32 imp_kernel32_ResumeThread(u32 c,u32 d){rt_import("kernel32_ResumeThread");}
u32 imp_kernel32_RtlCaptureStackBackTrace(u32 c,u32 d){rt_import("kernel32_RtlCaptureStackBackTrace");}
u32 imp_kernel32_RtlUnwind(u32 c,u32 d){rt_import("kernel32_RtlUnwind");}
u32 imp_kernel32_SetConsoleCtrlHandler(u32 c,u32 d){rt_import("kernel32_SetConsoleCtrlHandler");}
u32 imp_kernel32_SetConsoleMode(u32 c,u32 d){rt_import("kernel32_SetConsoleMode");}
u32 imp_kernel32_SetCurrentDirectoryW(u32 c,u32 d){rt_import("kernel32_SetCurrentDirectoryW");}
u32 imp_kernel32_SetEndOfFile(u32 c,u32 d){rt_import("kernel32_SetEndOfFile");}
u32 imp_kernel32_SetEnvironmentVariableW(u32 c,u32 d){rt_import("kernel32_SetEnvironmentVariableW");}
u32 imp_kernel32_SetErrorMode(u32 c,u32 d){rt_import("kernel32_SetErrorMode");}
u32 imp_kernel32_SetEvent(u32 c,u32 d){rt_import("kernel32_SetEvent");}
u32 imp_kernel32_SetFilePointer(u32 c,u32 d){rt_import("kernel32_SetFilePointer");}
u32 imp_kernel32_SetFilePointerEx(u32 c,u32 d){rt_import("kernel32_SetFilePointerEx");}
u32 imp_kernel32_SetFileTime(u32 c,u32 d){rt_import("kernel32_SetFileTime");}
u32 imp_kernel32_SetHandleCount(u32 c,u32 d){rt_import("kernel32_SetHandleCount");}
u32 imp_kernel32_SetLastError(u32 c,u32 d){rt_import("kernel32_SetLastError");}
u32 imp_kernel32_SetProcessAffinityMask(u32 c,u32 d){rt_import("kernel32_SetProcessAffinityMask");}
u32 imp_kernel32_SetStdHandle(u32 c,u32 d){rt_import("kernel32_SetStdHandle");}
u32 imp_kernel32_SetThreadAffinityMask(u32 c,u32 d){rt_import("kernel32_SetThreadAffinityMask");}
u32 imp_kernel32_SetThreadContext(u32 c,u32 d){rt_import("kernel32_SetThreadContext");}
u32 imp_kernel32_SetThreadPriority(u32 c,u32 d){rt_import("kernel32_SetThreadPriority");}
u32 imp_kernel32_SetUnhandledExceptionFilter(u32 c,u32 d){rt_import("kernel32_SetUnhandledExceptionFilter");}
u32 imp_kernel32_SetWaitableTimer(u32 c,u32 d){rt_import("kernel32_SetWaitableTimer");}
u32 imp_kernel32_SizeofResource(u32 c,u32 d){rt_import("kernel32_SizeofResource");}
u32 imp_kernel32_Sleep(u32 c,u32 d){rt_import("kernel32_Sleep");}
u32 imp_kernel32_SleepConditionVariableCS(u32 c,u32 d){rt_import("kernel32_SleepConditionVariableCS");}
u32 imp_kernel32_SleepConditionVariableSRW(u32 c,u32 d){rt_import("kernel32_SleepConditionVariableSRW");}
u32 imp_kernel32_SleepEx(u32 c,u32 d){rt_import("kernel32_SleepEx");}
u32 imp_kernel32_SuspendThread(u32 c,u32 d){rt_import("kernel32_SuspendThread");}
u32 imp_kernel32_SwitchToFiber(u32 c,u32 d){rt_import("kernel32_SwitchToFiber");}
u32 imp_kernel32_SwitchToThread(u32 c,u32 d){rt_import("kernel32_SwitchToThread");}
u32 imp_kernel32_SystemTimeToFileTime(u32 c,u32 d){rt_import("kernel32_SystemTimeToFileTime");}
u32 imp_kernel32_SystemTimeToTzSpecificLocalTime(u32 c,u32 d){rt_import("kernel32_SystemTimeToTzSpecificLocalTime");}
u32 imp_kernel32_TerminateProcess(u32 c,u32 d){rt_import("kernel32_TerminateProcess");}
u32 imp_kernel32_Thread32First(u32 c,u32 d){rt_import("kernel32_Thread32First");}
u32 imp_kernel32_Thread32Next(u32 c,u32 d){rt_import("kernel32_Thread32Next");}
u32 imp_kernel32_TlsAlloc(u32 c,u32 d){rt_import("kernel32_TlsAlloc");}
u32 imp_kernel32_TlsFree(u32 c,u32 d){rt_import("kernel32_TlsFree");}
u32 imp_kernel32_TlsGetValue(u32 c,u32 d){rt_import("kernel32_TlsGetValue");}
u32 imp_kernel32_TlsSetValue(u32 c,u32 d){rt_import("kernel32_TlsSetValue");}
u32 imp_kernel32_TryEnterCriticalSection(u32 c,u32 d){rt_import("kernel32_TryEnterCriticalSection");}
u32 imp_kernel32_UnhandledExceptionFilter(u32 c,u32 d){rt_import("kernel32_UnhandledExceptionFilter");}
u32 imp_kernel32_UnmapViewOfFile(u32 c,u32 d){rt_import("kernel32_UnmapViewOfFile");}
u32 imp_kernel32_VerSetConditionMask(u32 c,u32 d){rt_import("kernel32_VerSetConditionMask");}
u32 imp_kernel32_VerifyVersionInfoA(u32 c,u32 d){rt_import("kernel32_VerifyVersionInfoA");}
u32 imp_kernel32_VerifyVersionInfoW(u32 c,u32 d){rt_import("kernel32_VerifyVersionInfoW");}
u32 imp_kernel32_VirtualAlloc(u32 c,u32 d){rt_import("kernel32_VirtualAlloc");}
u32 imp_kernel32_VirtualFree(u32 c,u32 d){rt_import("kernel32_VirtualFree");}
u32 imp_kernel32_VirtualProtect(u32 c,u32 d){rt_import("kernel32_VirtualProtect");}
u32 imp_kernel32_VirtualQuery(u32 c,u32 d){rt_import("kernel32_VirtualQuery");}
u32 imp_kernel32_WaitForMultipleObjects(u32 c,u32 d){rt_import("kernel32_WaitForMultipleObjects");}
u32 imp_kernel32_WaitForMultipleObjectsEx(u32 c,u32 d){rt_import("kernel32_WaitForMultipleObjectsEx");}
u32 imp_kernel32_WaitForSingleObject(u32 c,u32 d){rt_import("kernel32_WaitForSingleObject");}
u32 imp_kernel32_WaitForSingleObjectEx(u32 c,u32 d){rt_import("kernel32_WaitForSingleObjectEx");}
u32 imp_kernel32_WakeAllConditionVariable(u32 c,u32 d){rt_import("kernel32_WakeAllConditionVariable");}
u32 imp_kernel32_WakeConditionVariable(u32 c,u32 d){rt_import("kernel32_WakeConditionVariable");}
u32 imp_kernel32_WideCharToMultiByte(u32 c,u32 d){rt_import("kernel32_WideCharToMultiByte");}
u32 imp_kernel32_WriteConsoleA(u32 c,u32 d){rt_import("kernel32_WriteConsoleA");}
u32 imp_kernel32_WriteConsoleW(u32 c,u32 d){rt_import("kernel32_WriteConsoleW");}
u32 imp_kernel32_WriteFile(u32 c,u32 d){rt_import("kernel32_WriteFile");}
u32 imp_kernel32_WriteProcessMemory(u32 c,u32 d){rt_import("kernel32_WriteProcessMemory");}
u32 imp_kernel32_lstrcmpA(u32 c,u32 d){rt_import("kernel32_lstrcmpA");}
u32 imp_kernel32_lstrcmpiA(u32 c,u32 d){rt_import("kernel32_lstrcmpiA");}
u32 imp_kernel32_lstrcpyW(u32 c,u32 d){rt_import("kernel32_lstrcpyW");}
u32 imp_kernel32_lstrcpynW(u32 c,u32 d){rt_import("kernel32_lstrcpynW");}
u32 imp_kernel32_lstrlenW(u32 c,u32 d){rt_import("kernel32_lstrlenW");}
u32 imp_mfplat_MFCreateAlignedMemoryBuffer(u32 c,u32 d){rt_import("mfplat_MFCreateAlignedMemoryBuffer");}
u32 imp_mfplat_MFCreateMediaType(u32 c,u32 d){rt_import("mfplat_MFCreateMediaType");}
u32 imp_mfplat_MFCreateMemoryBuffer(u32 c,u32 d){rt_import("mfplat_MFCreateMemoryBuffer");}
u32 imp_mfplat_MFCreateSample(u32 c,u32 d){rt_import("mfplat_MFCreateSample");}
u32 imp_mfplat_MFTEnumEx(u32 c,u32 d){rt_import("mfplat_MFTEnumEx");}
u32 imp_msacm32_acmFormatSuggest(u32 c,u32 d){rt_import("msacm32_acmFormatSuggest");}
u32 imp_msacm32_acmStreamConvert(u32 c,u32 d){rt_import("msacm32_acmStreamConvert");}
u32 imp_msacm32_acmStreamOpen(u32 c,u32 d){rt_import("msacm32_acmStreamOpen");}
u32 imp_msacm32_acmStreamPrepareHeader(u32 c,u32 d){rt_import("msacm32_acmStreamPrepareHeader");}
u32 imp_msacm32_acmStreamSize(u32 c,u32 d){rt_import("msacm32_acmStreamSize");}
u32 imp_msacm32_acmStreamUnprepareHeader(u32 c,u32 d){rt_import("msacm32_acmStreamUnprepareHeader");}
u32 imp_msdmo_MoFreeMediaType(u32 c,u32 d){rt_import("msdmo_MoFreeMediaType");}
u32 imp_msdmo_MoInitMediaType(u32 c,u32 d){rt_import("msdmo_MoInitMediaType");}
u32 imp_ole32_CLSIDFromProgID(u32 c,u32 d){rt_import("ole32_CLSIDFromProgID");}
u32 imp_ole32_CLSIDFromString(u32 c,u32 d){rt_import("ole32_CLSIDFromString");}
u32 imp_ole32_CoCreateGuid(u32 c,u32 d){rt_import("ole32_CoCreateGuid");}
u32 imp_ole32_CoCreateInstance(u32 c,u32 d){rt_import("ole32_CoCreateInstance");}
u32 imp_ole32_CoFreeUnusedLibraries(u32 c,u32 d){rt_import("ole32_CoFreeUnusedLibraries");}
u32 imp_ole32_CoGetClassObject(u32 c,u32 d){rt_import("ole32_CoGetClassObject");}
u32 imp_ole32_CoInitialize(u32 c,u32 d){rt_import("ole32_CoInitialize");}
u32 imp_ole32_CoInitializeEx(u32 c,u32 d){rt_import("ole32_CoInitializeEx");}
u32 imp_ole32_CoInitializeSecurity(u32 c,u32 d){rt_import("ole32_CoInitializeSecurity");}
u32 imp_ole32_CoSetProxyBlanket(u32 c,u32 d){rt_import("ole32_CoSetProxyBlanket");}
u32 imp_ole32_CoTaskMemAlloc(u32 c,u32 d){rt_import("ole32_CoTaskMemAlloc");}
u32 imp_ole32_CoTaskMemFree(u32 c,u32 d){rt_import("ole32_CoTaskMemFree");}
u32 imp_ole32_CoTaskMemRealloc(u32 c,u32 d){rt_import("ole32_CoTaskMemRealloc");}
u32 imp_ole32_CoUninitialize(u32 c,u32 d){rt_import("ole32_CoUninitialize");}
u32 imp_ole32_CreateStreamOnHGlobal(u32 c,u32 d){rt_import("ole32_CreateStreamOnHGlobal");}
u32 imp_ole32_OleInitialize(u32 c,u32 d){rt_import("ole32_OleInitialize");}
u32 imp_ole32_OleLockRunning(u32 c,u32 d){rt_import("ole32_OleLockRunning");}
u32 imp_ole32_OleUninitialize(u32 c,u32 d){rt_import("ole32_OleUninitialize");}
u32 imp_ole32_PropVariantClear(u32 c,u32 d){rt_import("ole32_PropVariantClear");}
u32 imp_ole32_StringFromGUID2(u32 c,u32 d){rt_import("ole32_StringFromGUID2");}
u32 imp_oleaut32_149(u32 c,u32 d){rt_import("oleaut32_149");}
u32 imp_oleaut32_150(u32 c,u32 d){rt_import("oleaut32_150");}
u32 imp_oleaut32_161(u32 c,u32 d){rt_import("oleaut32_161");}
u32 imp_oleaut32_162(u32 c,u32 d){rt_import("oleaut32_162");}
u32 imp_oleaut32_2(u32 c,u32 d){rt_import("oleaut32_2");}
u32 imp_oleaut32_277(u32 c,u32 d){rt_import("oleaut32_277");}
u32 imp_oleaut32_4(u32 c,u32 d){rt_import("oleaut32_4");}
u32 imp_oleaut32_417(u32 c,u32 d){rt_import("oleaut32_417");}
u32 imp_oleaut32_420(u32 c,u32 d){rt_import("oleaut32_420");}
u32 imp_oleaut32_6(u32 c,u32 d){rt_import("oleaut32_6");}
u32 imp_oleaut32_7(u32 c,u32 d){rt_import("oleaut32_7");}
u32 imp_oleaut32_8(u32 c,u32 d){rt_import("oleaut32_8");}
u32 imp_oleaut32_9(u32 c,u32 d){rt_import("oleaut32_9");}
u32 imp_opengl32_glBindTexture(u32 c,u32 d){rt_import("opengl32_glBindTexture");}
u32 imp_opengl32_glBlendFunc(u32 c,u32 d){rt_import("opengl32_glBlendFunc");}
u32 imp_opengl32_glClear(u32 c,u32 d){rt_import("opengl32_glClear");}
u32 imp_opengl32_glClearColor(u32 c,u32 d){rt_import("opengl32_glClearColor");}
u32 imp_opengl32_glClearDepth(u32 c,u32 d){rt_import("opengl32_glClearDepth");}
u32 imp_opengl32_glClearStencil(u32 c,u32 d){rt_import("opengl32_glClearStencil");}
u32 imp_opengl32_glColorMask(u32 c,u32 d){rt_import("opengl32_glColorMask");}
u32 imp_opengl32_glCopyTexSubImage2D(u32 c,u32 d){rt_import("opengl32_glCopyTexSubImage2D");}
u32 imp_opengl32_glCullFace(u32 c,u32 d){rt_import("opengl32_glCullFace");}
u32 imp_opengl32_glDeleteTextures(u32 c,u32 d){rt_import("opengl32_glDeleteTextures");}
u32 imp_opengl32_glDepthFunc(u32 c,u32 d){rt_import("opengl32_glDepthFunc");}
u32 imp_opengl32_glDepthMask(u32 c,u32 d){rt_import("opengl32_glDepthMask");}
u32 imp_opengl32_glDisable(u32 c,u32 d){rt_import("opengl32_glDisable");}
u32 imp_opengl32_glDrawArrays(u32 c,u32 d){rt_import("opengl32_glDrawArrays");}
u32 imp_opengl32_glDrawElements(u32 c,u32 d){rt_import("opengl32_glDrawElements");}
u32 imp_opengl32_glEnable(u32 c,u32 d){rt_import("opengl32_glEnable");}
u32 imp_opengl32_glGenTextures(u32 c,u32 d){rt_import("opengl32_glGenTextures");}
u32 imp_opengl32_glGetError(u32 c,u32 d){rt_import("opengl32_glGetError");}
u32 imp_opengl32_glGetIntegerv(u32 c,u32 d){rt_import("opengl32_glGetIntegerv");}
u32 imp_opengl32_glGetString(u32 c,u32 d){rt_import("opengl32_glGetString");}
u32 imp_opengl32_glGetTexImage(u32 c,u32 d){rt_import("opengl32_glGetTexImage");}
u32 imp_opengl32_glPixelStorei(u32 c,u32 d){rt_import("opengl32_glPixelStorei");}
u32 imp_opengl32_glPolygonMode(u32 c,u32 d){rt_import("opengl32_glPolygonMode");}
u32 imp_opengl32_glPolygonOffset(u32 c,u32 d){rt_import("opengl32_glPolygonOffset");}
u32 imp_opengl32_glReadBuffer(u32 c,u32 d){rt_import("opengl32_glReadBuffer");}
u32 imp_opengl32_glReadPixels(u32 c,u32 d){rt_import("opengl32_glReadPixels");}
u32 imp_opengl32_glScissor(u32 c,u32 d){rt_import("opengl32_glScissor");}
u32 imp_opengl32_glStencilFunc(u32 c,u32 d){rt_import("opengl32_glStencilFunc");}
u32 imp_opengl32_glStencilMask(u32 c,u32 d){rt_import("opengl32_glStencilMask");}
u32 imp_opengl32_glStencilOp(u32 c,u32 d){rt_import("opengl32_glStencilOp");}
u32 imp_opengl32_glTexImage2D(u32 c,u32 d){rt_import("opengl32_glTexImage2D");}
u32 imp_opengl32_glTexParameterf(u32 c,u32 d){rt_import("opengl32_glTexParameterf");}
u32 imp_opengl32_glTexParameterfv(u32 c,u32 d){rt_import("opengl32_glTexParameterfv");}
u32 imp_opengl32_glTexParameteri(u32 c,u32 d){rt_import("opengl32_glTexParameteri");}
u32 imp_opengl32_glTexSubImage2D(u32 c,u32 d){rt_import("opengl32_glTexSubImage2D");}
u32 imp_opengl32_glViewport(u32 c,u32 d){rt_import("opengl32_glViewport");}
u32 imp_opengl32_wglCreateContext(u32 c,u32 d){rt_import("opengl32_wglCreateContext");}
u32 imp_opengl32_wglDeleteContext(u32 c,u32 d){rt_import("opengl32_wglDeleteContext");}
u32 imp_opengl32_wglGetCurrentContext(u32 c,u32 d){rt_import("opengl32_wglGetCurrentContext");}
u32 imp_opengl32_wglGetCurrentDC(u32 c,u32 d){rt_import("opengl32_wglGetCurrentDC");}
u32 imp_opengl32_wglGetProcAddress(u32 c,u32 d){rt_import("opengl32_wglGetProcAddress");}
u32 imp_opengl32_wglMakeCurrent(u32 c,u32 d){rt_import("opengl32_wglMakeCurrent");}
u32 imp_powrprof_CallNtPowerInformation(u32 c,u32 d){rt_import("powrprof_CallNtPowerInformation");}
u32 imp_secur32_AcquireCredentialsHandleA(u32 c,u32 d){rt_import("secur32_AcquireCredentialsHandleA");}
u32 imp_secur32_CompleteAuthToken(u32 c,u32 d){rt_import("secur32_CompleteAuthToken");}
u32 imp_secur32_DeleteSecurityContext(u32 c,u32 d){rt_import("secur32_DeleteSecurityContext");}
u32 imp_secur32_FreeCredentialsHandle(u32 c,u32 d){rt_import("secur32_FreeCredentialsHandle");}
u32 imp_secur32_InitializeSecurityContextA(u32 c,u32 d){rt_import("secur32_InitializeSecurityContextA");}
u32 imp_sensapi_IsNetworkAlive(u32 c,u32 d){rt_import("sensapi_IsNetworkAlive");}
u32 imp_setupapi_SetupDiDestroyDeviceInfoList(u32 c,u32 d){rt_import("setupapi_SetupDiDestroyDeviceInfoList");}
u32 imp_setupapi_SetupDiEnumDeviceInfo(u32 c,u32 d){rt_import("setupapi_SetupDiEnumDeviceInfo");}
u32 imp_setupapi_SetupDiEnumDeviceInterfaces(u32 c,u32 d){rt_import("setupapi_SetupDiEnumDeviceInterfaces");}
u32 imp_setupapi_SetupDiGetClassDevsA(u32 c,u32 d){rt_import("setupapi_SetupDiGetClassDevsA");}
u32 imp_setupapi_SetupDiGetDeviceInterfaceDetailA(u32 c,u32 d){rt_import("setupapi_SetupDiGetDeviceInterfaceDetailA");}
u32 imp_setupapi_SetupDiGetDeviceRegistryPropertyA(u32 c,u32 d){rt_import("setupapi_SetupDiGetDeviceRegistryPropertyA");}
u32 imp_shell32_SHGetFolderPathAndSubDirW(u32 c,u32 d){rt_import("shell32_SHGetFolderPathAndSubDirW");}
u32 imp_shell32_SHGetFolderPathW(u32 c,u32 d){rt_import("shell32_SHGetFolderPathW");}
u32 imp_shell32_SHGetKnownFolderPath(u32 c,u32 d){rt_import("shell32_SHGetKnownFolderPath");}
u32 imp_shell32_SHQueryUserNotificationState(u32 c,u32 d){rt_import("shell32_SHQueryUserNotificationState");}
u32 imp_shell32_ShellExecuteA(u32 c,u32 d){rt_import("shell32_ShellExecuteA");}
u32 imp_shell32_ShellExecuteW(u32 c,u32 d){rt_import("shell32_ShellExecuteW");}
u32 imp_shlwapi_PathAddBackslashA(u32 c,u32 d){rt_import("shlwapi_PathAddBackslashA");}
u32 imp_shlwapi_PathAppendA(u32 c,u32 d){rt_import("shlwapi_PathAppendA");}
u32 imp_shlwapi_PathFindFileNameA(u32 c,u32 d){rt_import("shlwapi_PathFindFileNameA");}
u32 imp_shlwapi_PathFindFileNameW(u32 c,u32 d){rt_import("shlwapi_PathFindFileNameW");}
u32 imp_urlmon_ObtainUserAgentString(u32 c,u32 d){rt_import("urlmon_ObtainUserAgentString");}
u32 imp_urlmon_UrlMkSetSessionOption(u32 c,u32 d){rt_import("urlmon_UrlMkSetSessionOption");}
u32 imp_user32_ActivateKeyboardLayout(u32 c,u32 d){rt_import("user32_ActivateKeyboardLayout");}
u32 imp_user32_BeginPaint(u32 c,u32 d){rt_import("user32_BeginPaint");}
u32 imp_user32_CallWindowProcA(u32 c,u32 d){rt_import("user32_CallWindowProcA");}
u32 imp_user32_CallWindowProcW(u32 c,u32 d){rt_import("user32_CallWindowProcW");}
u32 imp_user32_ChangeDisplaySettingsExA(u32 c,u32 d){rt_import("user32_ChangeDisplaySettingsExA");}
u32 imp_user32_CharNextA(u32 c,u32 d){rt_import("user32_CharNextA");}
u32 imp_user32_CharUpperBuffW(u32 c,u32 d){rt_import("user32_CharUpperBuffW");}
u32 imp_user32_ClientToScreen(u32 c,u32 d){rt_import("user32_ClientToScreen");}
u32 imp_user32_ClipCursor(u32 c,u32 d){rt_import("user32_ClipCursor");}
u32 imp_user32_CloseClipboard(u32 c,u32 d){rt_import("user32_CloseClipboard");}
u32 imp_user32_CloseTouchInputHandle(u32 c,u32 d){rt_import("user32_CloseTouchInputHandle");}
u32 imp_user32_CopyRect(u32 c,u32 d){rt_import("user32_CopyRect");}
u32 imp_user32_CreateAcceleratorTableA(u32 c,u32 d){rt_import("user32_CreateAcceleratorTableA");}
u32 imp_user32_CreateDialogIndirectParamA(u32 c,u32 d){rt_import("user32_CreateDialogIndirectParamA");}
u32 imp_user32_CreateIconIndirect(u32 c,u32 d){rt_import("user32_CreateIconIndirect");}
u32 imp_user32_CreateWindowExA(u32 c,u32 d){rt_import("user32_CreateWindowExA");}
u32 imp_user32_CreateWindowExW(u32 c,u32 d){rt_import("user32_CreateWindowExW");}
u32 imp_user32_DefWindowProcA(u32 c,u32 d){rt_import("user32_DefWindowProcA");}
u32 imp_user32_DefWindowProcW(u32 c,u32 d){rt_import("user32_DefWindowProcW");}
u32 imp_user32_DestroyAcceleratorTable(u32 c,u32 d){rt_import("user32_DestroyAcceleratorTable");}
u32 imp_user32_DestroyCursor(u32 c,u32 d){rt_import("user32_DestroyCursor");}
u32 imp_user32_DestroyWindow(u32 c,u32 d){rt_import("user32_DestroyWindow");}
u32 imp_user32_DispatchMessageA(u32 c,u32 d){rt_import("user32_DispatchMessageA");}
u32 imp_user32_DispatchMessageW(u32 c,u32 d){rt_import("user32_DispatchMessageW");}
u32 imp_user32_EmptyClipboard(u32 c,u32 d){rt_import("user32_EmptyClipboard");}
u32 imp_user32_EnableWindow(u32 c,u32 d){rt_import("user32_EnableWindow");}
u32 imp_user32_EndDialog(u32 c,u32 d){rt_import("user32_EndDialog");}
u32 imp_user32_EndPaint(u32 c,u32 d){rt_import("user32_EndPaint");}
u32 imp_user32_EnumDisplayDevicesA(u32 c,u32 d){rt_import("user32_EnumDisplayDevicesA");}
u32 imp_user32_EnumDisplaySettingsExA(u32 c,u32 d){rt_import("user32_EnumDisplaySettingsExA");}
u32 imp_user32_EnumWindows(u32 c,u32 d){rt_import("user32_EnumWindows");}
u32 imp_user32_FillRect(u32 c,u32 d){rt_import("user32_FillRect");}
u32 imp_user32_GetActiveWindow(u32 c,u32 d){rt_import("user32_GetActiveWindow");}
u32 imp_user32_GetAsyncKeyState(u32 c,u32 d){rt_import("user32_GetAsyncKeyState");}
u32 imp_user32_GetClassInfoExA(u32 c,u32 d){rt_import("user32_GetClassInfoExA");}
u32 imp_user32_GetClassInfoExW(u32 c,u32 d){rt_import("user32_GetClassInfoExW");}
u32 imp_user32_GetClassLongA(u32 c,u32 d){rt_import("user32_GetClassLongA");}
u32 imp_user32_GetClassNameA(u32 c,u32 d){rt_import("user32_GetClassNameA");}
u32 imp_user32_GetClientRect(u32 c,u32 d){rt_import("user32_GetClientRect");}
u32 imp_user32_GetClipboardData(u32 c,u32 d){rt_import("user32_GetClipboardData");}
u32 imp_user32_GetCursorPos(u32 c,u32 d){rt_import("user32_GetCursorPos");}
u32 imp_user32_GetDC(u32 c,u32 d){rt_import("user32_GetDC");}
u32 imp_user32_GetDesktopWindow(u32 c,u32 d){rt_import("user32_GetDesktopWindow");}
u32 imp_user32_GetDlgItem(u32 c,u32 d){rt_import("user32_GetDlgItem");}
u32 imp_user32_GetDoubleClickTime(u32 c,u32 d){rt_import("user32_GetDoubleClickTime");}
u32 imp_user32_GetFocus(u32 c,u32 d){rt_import("user32_GetFocus");}
u32 imp_user32_GetForegroundWindow(u32 c,u32 d){rt_import("user32_GetForegroundWindow");}
u32 imp_user32_GetKeyboardLayout(u32 c,u32 d){rt_import("user32_GetKeyboardLayout");}
u32 imp_user32_GetKeyboardLayoutList(u32 c,u32 d){rt_import("user32_GetKeyboardLayoutList");}
u32 imp_user32_GetKeyboardLayoutNameW(u32 c,u32 d){rt_import("user32_GetKeyboardLayoutNameW");}
u32 imp_user32_GetMessageW(u32 c,u32 d){rt_import("user32_GetMessageW");}
u32 imp_user32_GetMonitorInfoA(u32 c,u32 d){rt_import("user32_GetMonitorInfoA");}
u32 imp_user32_GetParent(u32 c,u32 d){rt_import("user32_GetParent");}
u32 imp_user32_GetProcessWindowStation(u32 c,u32 d){rt_import("user32_GetProcessWindowStation");}
u32 imp_user32_GetRawInputData(u32 c,u32 d){rt_import("user32_GetRawInputData");}
u32 imp_user32_GetRawInputDeviceInfoA(u32 c,u32 d){rt_import("user32_GetRawInputDeviceInfoA");}
u32 imp_user32_GetRawInputDeviceList(u32 c,u32 d){rt_import("user32_GetRawInputDeviceList");}
u32 imp_user32_GetShellWindow(u32 c,u32 d){rt_import("user32_GetShellWindow");}
u32 imp_user32_GetSysColor(u32 c,u32 d){rt_import("user32_GetSysColor");}
u32 imp_user32_GetSystemMetrics(u32 c,u32 d){rt_import("user32_GetSystemMetrics");}
u32 imp_user32_GetTouchInputInfo(u32 c,u32 d){rt_import("user32_GetTouchInputInfo");}
u32 imp_user32_GetUserObjectInformationW(u32 c,u32 d){rt_import("user32_GetUserObjectInformationW");}
u32 imp_user32_GetWindow(u32 c,u32 d){rt_import("user32_GetWindow");}
u32 imp_user32_GetWindowInfo(u32 c,u32 d){rt_import("user32_GetWindowInfo");}
u32 imp_user32_GetWindowLongA(u32 c,u32 d){rt_import("user32_GetWindowLongA");}
u32 imp_user32_GetWindowPlacement(u32 c,u32 d){rt_import("user32_GetWindowPlacement");}
u32 imp_user32_GetWindowRect(u32 c,u32 d){rt_import("user32_GetWindowRect");}
u32 imp_user32_GetWindowTextA(u32 c,u32 d){rt_import("user32_GetWindowTextA");}
u32 imp_user32_GetWindowTextLengthA(u32 c,u32 d){rt_import("user32_GetWindowTextLengthA");}
u32 imp_user32_GetWindowThreadProcessId(u32 c,u32 d){rt_import("user32_GetWindowThreadProcessId");}
u32 imp_user32_InvalidateRect(u32 c,u32 d){rt_import("user32_InvalidateRect");}
u32 imp_user32_InvalidateRgn(u32 c,u32 d){rt_import("user32_InvalidateRgn");}
u32 imp_user32_IsChild(u32 c,u32 d){rt_import("user32_IsChild");}
u32 imp_user32_IsDialogMessageA(u32 c,u32 d){rt_import("user32_IsDialogMessageA");}
u32 imp_user32_IsWindow(u32 c,u32 d){rt_import("user32_IsWindow");}
u32 imp_user32_KillTimer(u32 c,u32 d){rt_import("user32_KillTimer");}
u32 imp_user32_LoadBitmapA(u32 c,u32 d){rt_import("user32_LoadBitmapA");}
u32 imp_user32_LoadCursorA(u32 c,u32 d){rt_import("user32_LoadCursorA");}
u32 imp_user32_LoadCursorW(u32 c,u32 d){rt_import("user32_LoadCursorW");}
u32 imp_user32_LoadIconA(u32 c,u32 d){rt_import("user32_LoadIconA");}
u32 imp_user32_LoadIconW(u32 c,u32 d){rt_import("user32_LoadIconW");}
u32 imp_user32_LoadKeyboardLayoutA(u32 c,u32 d){rt_import("user32_LoadKeyboardLayoutA");}
u32 imp_user32_LoadStringW(u32 c,u32 d){rt_import("user32_LoadStringW");}
u32 imp_user32_MapDialogRect(u32 c,u32 d){rt_import("user32_MapDialogRect");}
u32 imp_user32_MapVirtualKeyA(u32 c,u32 d){rt_import("user32_MapVirtualKeyA");}
u32 imp_user32_MapVirtualKeyExA(u32 c,u32 d){rt_import("user32_MapVirtualKeyExA");}
u32 imp_user32_MapVirtualKeyW(u32 c,u32 d){rt_import("user32_MapVirtualKeyW");}
u32 imp_user32_MapWindowPoints(u32 c,u32 d){rt_import("user32_MapWindowPoints");}
u32 imp_user32_MessageBoxA(u32 c,u32 d){rt_import("user32_MessageBoxA");}
u32 imp_user32_MessageBoxW(u32 c,u32 d){rt_import("user32_MessageBoxW");}
u32 imp_user32_MonitorFromWindow(u32 c,u32 d){rt_import("user32_MonitorFromWindow");}
u32 imp_user32_MoveWindow(u32 c,u32 d){rt_import("user32_MoveWindow");}
u32 imp_user32_MsgWaitForMultipleObjectsEx(u32 c,u32 d){rt_import("user32_MsgWaitForMultipleObjectsEx");}
u32 imp_user32_OpenClipboard(u32 c,u32 d){rt_import("user32_OpenClipboard");}
u32 imp_user32_PeekMessageA(u32 c,u32 d){rt_import("user32_PeekMessageA");}
u32 imp_user32_PeekMessageW(u32 c,u32 d){rt_import("user32_PeekMessageW");}
u32 imp_user32_PostMessageA(u32 c,u32 d){rt_import("user32_PostMessageA");}
u32 imp_user32_PostMessageW(u32 c,u32 d){rt_import("user32_PostMessageW");}
u32 imp_user32_PostQuitMessage(u32 c,u32 d){rt_import("user32_PostQuitMessage");}
u32 imp_user32_PostThreadMessageA(u32 c,u32 d){rt_import("user32_PostThreadMessageA");}
u32 imp_user32_PostThreadMessageW(u32 c,u32 d){rt_import("user32_PostThreadMessageW");}
u32 imp_user32_PtInRect(u32 c,u32 d){rt_import("user32_PtInRect");}
u32 imp_user32_RealGetWindowClassA(u32 c,u32 d){rt_import("user32_RealGetWindowClassA");}
u32 imp_user32_RedrawWindow(u32 c,u32 d){rt_import("user32_RedrawWindow");}
u32 imp_user32_RegisterClassExA(u32 c,u32 d){rt_import("user32_RegisterClassExA");}
u32 imp_user32_RegisterClassExW(u32 c,u32 d){rt_import("user32_RegisterClassExW");}
u32 imp_user32_RegisterClassW(u32 c,u32 d){rt_import("user32_RegisterClassW");}
u32 imp_user32_RegisterDeviceNotificationW(u32 c,u32 d){rt_import("user32_RegisterDeviceNotificationW");}
u32 imp_user32_RegisterRawInputDevices(u32 c,u32 d){rt_import("user32_RegisterRawInputDevices");}
u32 imp_user32_RegisterTouchWindow(u32 c,u32 d){rt_import("user32_RegisterTouchWindow");}
u32 imp_user32_RegisterWindowMessageA(u32 c,u32 d){rt_import("user32_RegisterWindowMessageA");}
u32 imp_user32_RegisterWindowMessageW(u32 c,u32 d){rt_import("user32_RegisterWindowMessageW");}
u32 imp_user32_ReleaseCapture(u32 c,u32 d){rt_import("user32_ReleaseCapture");}
u32 imp_user32_ReleaseDC(u32 c,u32 d){rt_import("user32_ReleaseDC");}
u32 imp_user32_ScreenToClient(u32 c,u32 d){rt_import("user32_ScreenToClient");}
u32 imp_user32_SendMessageA(u32 c,u32 d){rt_import("user32_SendMessageA");}
u32 imp_user32_SendMessageW(u32 c,u32 d){rt_import("user32_SendMessageW");}
u32 imp_user32_SetCapture(u32 c,u32 d){rt_import("user32_SetCapture");}
u32 imp_user32_SetClassLongA(u32 c,u32 d){rt_import("user32_SetClassLongA");}
u32 imp_user32_SetClipboardData(u32 c,u32 d){rt_import("user32_SetClipboardData");}
u32 imp_user32_SetCursor(u32 c,u32 d){rt_import("user32_SetCursor");}
u32 imp_user32_SetFocus(u32 c,u32 d){rt_import("user32_SetFocus");}
u32 imp_user32_SetForegroundWindow(u32 c,u32 d){rt_import("user32_SetForegroundWindow");}
u32 imp_user32_SetRect(u32 c,u32 d){rt_import("user32_SetRect");}
u32 imp_user32_SetRectEmpty(u32 c,u32 d){rt_import("user32_SetRectEmpty");}
u32 imp_user32_SetTimer(u32 c,u32 d){rt_import("user32_SetTimer");}
u32 imp_user32_SetWindowContextHelpId(u32 c,u32 d){rt_import("user32_SetWindowContextHelpId");}
u32 imp_user32_SetWindowLongA(u32 c,u32 d){rt_import("user32_SetWindowLongA");}
u32 imp_user32_SetWindowPlacement(u32 c,u32 d){rt_import("user32_SetWindowPlacement");}
u32 imp_user32_SetWindowPos(u32 c,u32 d){rt_import("user32_SetWindowPos");}
u32 imp_user32_SetWindowRgn(u32 c,u32 d){rt_import("user32_SetWindowRgn");}
u32 imp_user32_SetWindowTextA(u32 c,u32 d){rt_import("user32_SetWindowTextA");}
u32 imp_user32_SetWindowTextW(u32 c,u32 d){rt_import("user32_SetWindowTextW");}
u32 imp_user32_ShowWindow(u32 c,u32 d){rt_import("user32_ShowWindow");}
u32 imp_user32_ShowWindowAsync(u32 c,u32 d){rt_import("user32_ShowWindowAsync");}
u32 imp_user32_TrackMouseEvent(u32 c,u32 d){rt_import("user32_TrackMouseEvent");}
u32 imp_user32_TranslateMessage(u32 c,u32 d){rt_import("user32_TranslateMessage");}
u32 imp_user32_UnloadKeyboardLayout(u32 c,u32 d){rt_import("user32_UnloadKeyboardLayout");}
u32 imp_user32_UnregisterClassA(u32 c,u32 d){rt_import("user32_UnregisterClassA");}
u32 imp_user32_UnregisterClassW(u32 c,u32 d){rt_import("user32_UnregisterClassW");}
u32 imp_user32_UnregisterDeviceNotification(u32 c,u32 d){rt_import("user32_UnregisterDeviceNotification");}
u32 imp_user32_UpdateWindow(u32 c,u32 d){rt_import("user32_UpdateWindow");}
u32 imp_user32_WindowFromPoint(u32 c,u32 d){rt_import("user32_WindowFromPoint");}
u32 imp_version_GetFileVersionInfoSizeW(u32 c,u32 d){rt_import("version_GetFileVersionInfoSizeW");}
u32 imp_version_GetFileVersionInfoW(u32 c,u32 d){rt_import("version_GetFileVersionInfoW");}
u32 imp_version_VerQueryValueA(u32 c,u32 d){rt_import("version_VerQueryValueA");}
u32 imp_webview2loader_CompareBrowserVersions(u32 c,u32 d){rt_import("webview2loader_CompareBrowserVersions");}
u32 imp_webview2loader_CreateCoreWebView2EnvironmentWithOptions(u32 c,u32 d){rt_import("webview2loader_CreateCoreWebView2EnvironmentWithOptions");}
u32 imp_webview2loader_GetAvailableCoreWebView2BrowserVersionString(u32 c,u32 d){rt_import("webview2loader_GetAvailableCoreWebView2BrowserVersionString");}
u32 imp_wininet_InternetGetCookieExA(u32 c,u32 d){rt_import("wininet_InternetGetCookieExA");}
u32 imp_wininet_InternetSetCookieExA(u32 c,u32 d){rt_import("wininet_InternetSetCookieExA");}
u32 imp_wininet_InternetSetOptionA(u32 c,u32 d){rt_import("wininet_InternetSetOptionA");}
u32 imp_winmm_timeBeginPeriod(u32 c,u32 d){rt_import("winmm_timeBeginPeriod");}
u32 imp_winmm_timeEndPeriod(u32 c,u32 d){rt_import("winmm_timeEndPeriod");}
u32 imp_winmm_timeGetDevCaps(u32 c,u32 d){rt_import("winmm_timeGetDevCaps");}
u32 imp_winmm_timeGetTime(u32 c,u32 d){rt_import("winmm_timeGetTime");}
u32 imp_winmm_timeKillEvent(u32 c,u32 d){rt_import("winmm_timeKillEvent");}
u32 imp_winmm_timeSetEvent(u32 c,u32 d){rt_import("winmm_timeSetEvent");}
u32 imp_winmm_waveInAddBuffer(u32 c,u32 d){rt_import("winmm_waveInAddBuffer");}
u32 imp_winmm_waveInClose(u32 c,u32 d){rt_import("winmm_waveInClose");}
u32 imp_winmm_waveInGetDevCapsW(u32 c,u32 d){rt_import("winmm_waveInGetDevCapsW");}
u32 imp_winmm_waveInGetNumDevs(u32 c,u32 d){rt_import("winmm_waveInGetNumDevs");}
u32 imp_winmm_waveInOpen(u32 c,u32 d){rt_import("winmm_waveInOpen");}
u32 imp_winmm_waveInPrepareHeader(u32 c,u32 d){rt_import("winmm_waveInPrepareHeader");}
u32 imp_winmm_waveInReset(u32 c,u32 d){rt_import("winmm_waveInReset");}
u32 imp_winmm_waveInStart(u32 c,u32 d){rt_import("winmm_waveInStart");}
u32 imp_winmm_waveInUnprepareHeader(u32 c,u32 d){rt_import("winmm_waveInUnprepareHeader");}
u32 imp_winmm_waveOutClose(u32 c,u32 d){rt_import("winmm_waveOutClose");}
u32 imp_winmm_waveOutGetDevCapsW(u32 c,u32 d){rt_import("winmm_waveOutGetDevCapsW");}
u32 imp_winmm_waveOutGetNumDevs(u32 c,u32 d){rt_import("winmm_waveOutGetNumDevs");}
u32 imp_winmm_waveOutGetPosition(u32 c,u32 d){rt_import("winmm_waveOutGetPosition");}
u32 imp_winmm_waveOutOpen(u32 c,u32 d){rt_import("winmm_waveOutOpen");}
u32 imp_winmm_waveOutPrepareHeader(u32 c,u32 d){rt_import("winmm_waveOutPrepareHeader");}
u32 imp_winmm_waveOutReset(u32 c,u32 d){rt_import("winmm_waveOutReset");}
u32 imp_winmm_waveOutUnprepareHeader(u32 c,u32 d){rt_import("winmm_waveOutUnprepareHeader");}
u32 imp_winmm_waveOutWrite(u32 c,u32 d){rt_import("winmm_waveOutWrite");}
u32 imp_wintrust_WinVerifyTrust(u32 c,u32 d){rt_import("wintrust_WinVerifyTrust");}
u32 imp_ws2_32_1(u32 c,u32 d){rt_import("ws2_32_1");}
u32 imp_ws2_32_10(u32 c,u32 d){rt_import("ws2_32_10");}
u32 imp_ws2_32_111(u32 c,u32 d){rt_import("ws2_32_111");}
u32 imp_ws2_32_112(u32 c,u32 d){rt_import("ws2_32_112");}
u32 imp_ws2_32_115(u32 c,u32 d){rt_import("ws2_32_115");}
u32 imp_ws2_32_116(u32 c,u32 d){rt_import("ws2_32_116");}
u32 imp_ws2_32_13(u32 c,u32 d){rt_import("ws2_32_13");}
u32 imp_ws2_32_14(u32 c,u32 d){rt_import("ws2_32_14");}
u32 imp_ws2_32_15(u32 c,u32 d){rt_import("ws2_32_15");}
u32 imp_ws2_32_151(u32 c,u32 d){rt_import("ws2_32_151");}
u32 imp_ws2_32_16(u32 c,u32 d){rt_import("ws2_32_16");}
u32 imp_ws2_32_17(u32 c,u32 d){rt_import("ws2_32_17");}
u32 imp_ws2_32_18(u32 c,u32 d){rt_import("ws2_32_18");}
u32 imp_ws2_32_19(u32 c,u32 d){rt_import("ws2_32_19");}
u32 imp_ws2_32_2(u32 c,u32 d){rt_import("ws2_32_2");}
u32 imp_ws2_32_20(u32 c,u32 d){rt_import("ws2_32_20");}
u32 imp_ws2_32_21(u32 c,u32 d){rt_import("ws2_32_21");}
u32 imp_ws2_32_22(u32 c,u32 d){rt_import("ws2_32_22");}
u32 imp_ws2_32_23(u32 c,u32 d){rt_import("ws2_32_23");}
u32 imp_ws2_32_3(u32 c,u32 d){rt_import("ws2_32_3");}
u32 imp_ws2_32_4(u32 c,u32 d){rt_import("ws2_32_4");}
u32 imp_ws2_32_5(u32 c,u32 d){rt_import("ws2_32_5");}
u32 imp_ws2_32_57(u32 c,u32 d){rt_import("ws2_32_57");}
u32 imp_ws2_32_6(u32 c,u32 d){rt_import("ws2_32_6");}
u32 imp_ws2_32_7(u32 c,u32 d){rt_import("ws2_32_7");}
u32 imp_ws2_32_8(u32 c,u32 d){rt_import("ws2_32_8");}
u32 imp_ws2_32_9(u32 c,u32 d){rt_import("ws2_32_9");}
u32 imp_ws2_32_WSACloseEvent(u32 c,u32 d){rt_import("ws2_32_WSACloseEvent");}
u32 imp_ws2_32_WSACreateEvent(u32 c,u32 d){rt_import("ws2_32_WSACreateEvent");}
u32 imp_ws2_32_WSAEnumNetworkEvents(u32 c,u32 d){rt_import("ws2_32_WSAEnumNetworkEvents");}
u32 imp_ws2_32_WSAEventSelect(u32 c,u32 d){rt_import("ws2_32_WSAEventSelect");}
u32 imp_ws2_32_WSAIoctl(u32 c,u32 d){rt_import("ws2_32_WSAIoctl");}
u32 imp_ws2_32_WSAResetEvent(u32 c,u32 d){rt_import("ws2_32_WSAResetEvent");}
u32 imp_ws2_32_WSASetEvent(u32 c,u32 d){rt_import("ws2_32_WSASetEvent");}
u32 imp_ws2_32_WSAWaitForMultipleEvents(u32 c,u32 d){rt_import("ws2_32_WSAWaitForMultipleEvents");}
u32 imp_ws2_32_freeaddrinfo(u32 c,u32 d){rt_import("ws2_32_freeaddrinfo");}
u32 imp_ws2_32_getaddrinfo(u32 c,u32 d){rt_import("ws2_32_getaddrinfo");}
u32 imp_ws2_32_getnameinfo(u32 c,u32 d){rt_import("ws2_32_getnameinfo");}
u32 imp_ws2_32_inet_ntop(u32 c,u32 d){rt_import("ws2_32_inet_ntop");}
u32 imp_ws2_32_inet_pton(u32 c,u32 d){rt_import("ws2_32_inet_pton");}
u32 imp_wtsapi32_WTSSendMessageW(u32 c,u32 d){rt_import("wtsapi32_WTSSendMessageW");}
const ImpEnt imp_table[]={
{0x28b6000,"advapi32_CryptEnumProvidersW",imp_advapi32_CryptEnumProvidersW},
{0x28b6004,"advapi32_CryptSignHashW",imp_advapi32_CryptSignHashW},
{0x28b6008,"advapi32_CryptDecrypt",imp_advapi32_CryptDecrypt},
{0x28b600c,"advapi32_CryptExportKey",imp_advapi32_CryptExportKey},
{0x28b6010,"advapi32_CryptGetUserKey",imp_advapi32_CryptGetUserKey},
{0x28b6014,"advapi32_CryptGetProvParam",imp_advapi32_CryptGetProvParam},
{0x28b6018,"advapi32_CryptSetHashParam",imp_advapi32_CryptSetHashParam},
{0x28b601c,"advapi32_ReportEventW",imp_advapi32_ReportEventW},
{0x28b6020,"advapi32_RegisterEventSourceW",imp_advapi32_RegisterEventSourceW},
{0x28b6024,"advapi32_DeregisterEventSource",imp_advapi32_DeregisterEventSource},
{0x28b6028,"advapi32_SystemFunction036",imp_advapi32_SystemFunction036},
{0x28b602c,"advapi32_EqualSid",imp_advapi32_EqualSid},
{0x28b6030,"advapi32_AllocateAndInitializeSid",imp_advapi32_AllocateAndInitializeSid},
{0x28b6034,"advapi32_FreeSid",imp_advapi32_FreeSid},
{0x28b6038,"advapi32_GetSidSubAuthority",imp_advapi32_GetSidSubAuthority},
{0x28b603c,"advapi32_GetSidSubAuthorityCount",imp_advapi32_GetSidSubAuthorityCount},
{0x28b6040,"advapi32_RegCloseKey",imp_advapi32_RegCloseKey},
{0x28b6044,"advapi32_RegOpenKeyExA",imp_advapi32_RegOpenKeyExA},
{0x28b6048,"advapi32_RegQueryValueExA",imp_advapi32_RegQueryValueExA},
{0x28b604c,"advapi32_RegGetValueW",imp_advapi32_RegGetValueW},
{0x28b6050,"advapi32_RegDeleteKeyA",imp_advapi32_RegDeleteKeyA},
{0x28b6054,"advapi32_RegQueryInfoKeyW",imp_advapi32_RegQueryInfoKeyW},
{0x28b6058,"advapi32_RegEnumKeyExA",imp_advapi32_RegEnumKeyExA},
{0x28b605c,"advapi32_RegSetValueExA",imp_advapi32_RegSetValueExA},
{0x28b6060,"advapi32_RegCreateKeyExA",imp_advapi32_RegCreateKeyExA},
{0x28b6064,"advapi32_RegDeleteValueA",imp_advapi32_RegDeleteValueA},
{0x28b6068,"advapi32_OpenProcessToken",imp_advapi32_OpenProcessToken},
{0x28b606c,"advapi32_GetTokenInformation",imp_advapi32_GetTokenInformation},
{0x28b6070,"advapi32_RegQueryInfoKeyA",imp_advapi32_RegQueryInfoKeyA},
{0x28b6074,"advapi32_CryptReleaseContext",imp_advapi32_CryptReleaseContext},
{0x28b6078,"advapi32_CryptGetHashParam",imp_advapi32_CryptGetHashParam},
{0x28b607c,"advapi32_CryptImportKey",imp_advapi32_CryptImportKey},
{0x28b6080,"advapi32_CryptDestroyHash",imp_advapi32_CryptDestroyHash},
{0x28b6084,"advapi32_CryptHashData",imp_advapi32_CryptHashData},
{0x28b6088,"advapi32_CryptCreateHash",imp_advapi32_CryptCreateHash},
{0x28b608c,"advapi32_CryptAcquireContextW",imp_advapi32_CryptAcquireContextW},
{0x28b6090,"advapi32_CryptAcquireContextA",imp_advapi32_CryptAcquireContextA},
{0x28b6094,"advapi32_CryptVerifySignatureA",imp_advapi32_CryptVerifySignatureA},
{0x28b6098,"advapi32_CryptDestroyKey",imp_advapi32_CryptDestroyKey},
{0x28b609c,"advapi32_RegEnumValueW",imp_advapi32_RegEnumValueW},
{0x28b60a0,"advapi32_RegOpenKeyExW",imp_advapi32_RegOpenKeyExW},
{0x28b60a8,"comctl32_ImageList_AddMasked",imp_comctl32_ImageList_AddMasked},
{0x28b60ac,"comctl32_ImageList_Create",imp_comctl32_ImageList_Create},
{0x28b60b4,"crypt32_CertDuplicateCertificateContext",imp_crypt32_CertDuplicateCertificateContext},
{0x28b60b8,"crypt32_CryptProtectData",imp_crypt32_CryptProtectData},
{0x28b60bc,"crypt32_CertEnumCertificatesInStore",imp_crypt32_CertEnumCertificatesInStore},
{0x28b60c0,"crypt32_CertOpenStore",imp_crypt32_CertOpenStore},
{0x28b60c4,"crypt32_CryptUnprotectData",imp_crypt32_CryptUnprotectData},
{0x28b60c8,"crypt32_CryptDecodeObjectEx",imp_crypt32_CryptDecodeObjectEx},
{0x28b60cc,"crypt32_CryptStringToBinaryA",imp_crypt32_CryptStringToBinaryA},
{0x28b60d0,"crypt32_CertFindCertificateInStore",imp_crypt32_CertFindCertificateInStore},
{0x28b60d4,"crypt32_CertFreeCertificateContext",imp_crypt32_CertFreeCertificateContext},
{0x28b60d8,"crypt32_CertCloseStore",imp_crypt32_CertCloseStore},
{0x28b60dc,"crypt32_CertGetCertificateContextProperty",imp_crypt32_CertGetCertificateContextProperty},
{0x28b60e4,"gdi32_CreateRoundRectRgn",imp_gdi32_CreateRoundRectRgn},
{0x28b60e8,"gdi32_CreateFontW",imp_gdi32_CreateFontW},
{0x28b60ec,"gdi32_ChoosePixelFormat",imp_gdi32_ChoosePixelFormat},
{0x28b60f0,"gdi32_SetPixelFormat",imp_gdi32_SetPixelFormat},
{0x28b60f4,"gdi32_SwapBuffers",imp_gdi32_SwapBuffers},
{0x28b60f8,"gdi32_SetBkColor",imp_gdi32_SetBkColor},
{0x28b60fc,"gdi32_SetTextColor",imp_gdi32_SetTextColor},
{0x28b6100,"gdi32_GetDeviceCaps",imp_gdi32_GetDeviceCaps},
{0x28b6104,"gdi32_FillRgn",imp_gdi32_FillRgn},
{0x28b6108,"gdi32_CombineRgn",imp_gdi32_CombineRgn},
{0x28b610c,"gdi32_CreateRectRgnIndirect",imp_gdi32_CreateRectRgnIndirect},
{0x28b6110,"gdi32_CreateBitmap",imp_gdi32_CreateBitmap},
{0x28b6114,"gdi32_CreateDIBSection",imp_gdi32_CreateDIBSection},
{0x28b6118,"gdi32_CreateSolidBrush",imp_gdi32_CreateSolidBrush},
{0x28b611c,"gdi32_CreateCompatibleDC",imp_gdi32_CreateCompatibleDC},
{0x28b6120,"gdi32_GetObjectA",imp_gdi32_GetObjectA},
{0x28b6124,"gdi32_GetStockObject",imp_gdi32_GetStockObject},
{0x28b6128,"gdi32_DeleteDC",imp_gdi32_DeleteDC},
{0x28b612c,"gdi32_BitBlt",imp_gdi32_BitBlt},
{0x28b6130,"gdi32_DeleteObject",imp_gdi32_DeleteObject},
{0x28b6134,"gdi32_CreateCompatibleBitmap",imp_gdi32_CreateCompatibleBitmap},
{0x28b6138,"gdi32_SelectObject",imp_gdi32_SelectObject},
{0x28b6140,"imm32_ImmGetConversionStatus",imp_imm32_ImmGetConversionStatus},
{0x28b6144,"imm32_ImmGetOpenStatus",imp_imm32_ImmGetOpenStatus},
{0x28b6148,"imm32_ImmGetCompositionStringA",imp_imm32_ImmGetCompositionStringA},
{0x28b614c,"imm32_ImmSetCompositionWindow",imp_imm32_ImmSetCompositionWindow},
{0x28b6150,"imm32_ImmGetCompositionStringW",imp_imm32_ImmGetCompositionStringW},
{0x28b6154,"imm32_ImmAssociateContext",imp_imm32_ImmAssociateContext},
{0x28b6158,"imm32_ImmSetOpenStatus",imp_imm32_ImmSetOpenStatus},
{0x28b615c,"imm32_ImmGetContext",imp_imm32_ImmGetContext},
{0x28b6160,"imm32_ImmGetDefaultIMEWnd",imp_imm32_ImmGetDefaultIMEWnd},
{0x28b6164,"imm32_ImmReleaseContext",imp_imm32_ImmReleaseContext},
{0x28b616c,"iphlpapi_GetAdaptersAddresses",imp_iphlpapi_GetAdaptersAddresses},
{0x28b6174,"kernel32_GetStringTypeW",imp_kernel32_GetStringTypeW},
{0x28b6178,"kernel32_IsProcessorFeaturePresent",imp_kernel32_IsProcessorFeaturePresent},
{0x28b617c,"kernel32_InterlockedPushEntrySList",imp_kernel32_InterlockedPushEntrySList},
{0x28b6180,"kernel32_InterlockedPopEntrySList",imp_kernel32_InterlockedPopEntrySList},
{0x28b6184,"kernel32_InitializeSListHead",imp_kernel32_InitializeSListHead},
{0x28b6188,"kernel32_EncodePointer",imp_kernel32_EncodePointer},
{0x28b618c,"kernel32_SleepConditionVariableSRW",imp_kernel32_SleepConditionVariableSRW},
{0x28b6190,"kernel32_FindFirstFileExW",imp_kernel32_FindFirstFileExW},
{0x28b6194,"kernel32_GetFileInformationByHandleEx",imp_kernel32_GetFileInformationByHandleEx},
{0x28b6198,"kernel32_LCMapStringEx",imp_kernel32_LCMapStringEx},
{0x28b619c,"kernel32_GetCPInfo",imp_kernel32_GetCPInfo},
{0x28b61a0,"kernel32_GetLocaleInfoEx",imp_kernel32_GetLocaleInfoEx},
{0x28b61a4,"kernel32_CreateEventW",imp_kernel32_CreateEventW},
{0x28b61a8,"kernel32_UnhandledExceptionFilter",imp_kernel32_UnhandledExceptionFilter},
{0x28b61ac,"kernel32_GetStartupInfoW",imp_kernel32_GetStartupInfoW},
{0x28b61b0,"kernel32_RtlUnwind",imp_kernel32_RtlUnwind},
{0x28b61b4,"kernel32_InitializeCriticalSectionEx",imp_kernel32_InitializeCriticalSectionEx},
{0x28b61b8,"kernel32_GetLastError",imp_kernel32_GetLastError},
{0x28b61bc,"kernel32_RaiseException",imp_kernel32_RaiseException},
{0x28b61c0,"kernel32_DecodePointer",imp_kernel32_DecodePointer},
{0x28b61c4,"kernel32_DeleteCriticalSection",imp_kernel32_DeleteCriticalSection},
{0x28b61c8,"kernel32_GetTickCount",imp_kernel32_GetTickCount},
{0x28b61cc,"kernel32_WideCharToMultiByte",imp_kernel32_WideCharToMultiByte},
{0x28b61d0,"kernel32_MultiByteToWideChar",imp_kernel32_MultiByteToWideChar},
{0x28b61d4,"kernel32_HeapSize",imp_kernel32_HeapSize},
{0x28b61d8,"kernel32_HeapReAlloc",imp_kernel32_HeapReAlloc},
{0x28b61dc,"kernel32_HeapFree",imp_kernel32_HeapFree},
{0x28b61e0,"kernel32_HeapAlloc",imp_kernel32_HeapAlloc},
{0x28b61e4,"kernel32_GetProcessHeap",imp_kernel32_GetProcessHeap},
{0x28b61e8,"kernel32_HeapDestroy",imp_kernel32_HeapDestroy},
{0x28b61ec,"kernel32_FormatMessageW",imp_kernel32_FormatMessageW},
{0x28b61f0,"kernel32_CloseHandle",imp_kernel32_CloseHandle},
{0x28b61f4,"kernel32_GetModuleHandleW",imp_kernel32_GetModuleHandleW},
{0x28b61f8,"kernel32_GetProcAddress",imp_kernel32_GetProcAddress},
{0x28b61fc,"kernel32_GetModuleFileNameW",imp_kernel32_GetModuleFileNameW},
{0x28b6200,"kernel32_GetModuleFileNameA",imp_kernel32_GetModuleFileNameA},
{0x28b6204,"kernel32_WaitForSingleObject",imp_kernel32_WaitForSingleObject},
{0x28b6208,"kernel32_FormatMessageA",imp_kernel32_FormatMessageA},
{0x28b620c,"kernel32_GetSystemTimeAsFileTime",imp_kernel32_GetSystemTimeAsFileTime},
{0x28b6210,"kernel32_MulDiv",imp_kernel32_MulDiv},
{0x28b6214,"kernel32_LeaveCriticalSection",imp_kernel32_LeaveCriticalSection},
{0x28b6218,"kernel32_ReleaseMutex",imp_kernel32_ReleaseMutex},
{0x28b621c,"kernel32_ReleaseSemaphore",imp_kernel32_ReleaseSemaphore},
{0x28b6220,"kernel32_EnterCriticalSection",imp_kernel32_EnterCriticalSection},
{0x28b6224,"kernel32_WaitForSingleObjectEx",imp_kernel32_WaitForSingleObjectEx},
{0x28b6228,"kernel32_GetModuleHandleExW",imp_kernel32_GetModuleHandleExW},
{0x28b622c,"kernel32_DebugBreak",imp_kernel32_DebugBreak},
{0x28b6230,"kernel32_IsDebuggerPresent",imp_kernel32_IsDebuggerPresent},
{0x28b6234,"kernel32_OutputDebugStringW",imp_kernel32_OutputDebugStringW},
{0x28b6238,"kernel32_SetLastError",imp_kernel32_SetLastError},
{0x28b623c,"kernel32_SetEvent",imp_kernel32_SetEvent},
{0x28b6240,"kernel32_ResetEvent",imp_kernel32_ResetEvent},
{0x28b6244,"kernel32_GlobalAlloc",imp_kernel32_GlobalAlloc},
{0x28b6248,"kernel32_GlobalLock",imp_kernel32_GlobalLock},
{0x28b624c,"kernel32_OpenSemaphoreW",imp_kernel32_OpenSemaphoreW},
{0x28b6250,"kernel32_CreateEventA",imp_kernel32_CreateEventA},
{0x28b6254,"kernel32_UnmapViewOfFile",imp_kernel32_UnmapViewOfFile},
{0x28b6258,"kernel32_GetTempPathW",imp_kernel32_GetTempPathW},
{0x28b625c,"kernel32_GetSystemTime",imp_kernel32_GetSystemTime},
{0x28b6260,"kernel32_SystemTimeToFileTime",imp_kernel32_SystemTimeToFileTime},
{0x28b6264,"kernel32_FindFirstFileW",imp_kernel32_FindFirstFileW},
{0x28b6268,"kernel32_DeleteFileW",imp_kernel32_DeleteFileW},
{0x28b626c,"kernel32_FindNextFileW",imp_kernel32_FindNextFileW},
{0x28b6270,"kernel32_CreateFileMappingA",imp_kernel32_CreateFileMappingA},
{0x28b6274,"kernel32_MapViewOfFile",imp_kernel32_MapViewOfFile},
{0x28b6278,"kernel32_GetUserGeoID",imp_kernel32_GetUserGeoID},
{0x28b627c,"kernel32_GetGeoInfoA",imp_kernel32_GetGeoInfoA},
{0x28b6280,"kernel32_GetModuleHandleA",imp_kernel32_GetModuleHandleA},
{0x28b6284,"kernel32_SetCurrentDirectoryW",imp_kernel32_SetCurrentDirectoryW},
{0x28b6288,"kernel32_OutputDebugStringA",imp_kernel32_OutputDebugStringA},
{0x28b628c,"kernel32_WaitForMultipleObjects",imp_kernel32_WaitForMultipleObjects},
{0x28b6290,"kernel32_OpenEventA",imp_kernel32_OpenEventA},
{0x28b6294,"kernel32_LoadResource",imp_kernel32_LoadResource},
{0x28b6298,"kernel32_LockResource",imp_kernel32_LockResource},
{0x28b629c,"kernel32_GlobalUnlock",imp_kernel32_GlobalUnlock},
{0x28b62a0,"kernel32_GlobalHandle",imp_kernel32_GlobalHandle},
{0x28b62a4,"kernel32_GlobalFree",imp_kernel32_GlobalFree},
{0x28b62a8,"kernel32_FindResourceA",imp_kernel32_FindResourceA},
{0x28b62ac,"kernel32_lstrcmpA",imp_kernel32_lstrcmpA},
{0x28b62b0,"kernel32_GetCurrentProcessId",imp_kernel32_GetCurrentProcessId},
{0x28b62b4,"kernel32_CreateMutexExW",imp_kernel32_CreateMutexExW},
{0x28b62b8,"kernel32_CreateSemaphoreExW",imp_kernel32_CreateSemaphoreExW},
{0x28b62bc,"kernel32_GetCurrentThreadId",imp_kernel32_GetCurrentThreadId},
{0x28b62c0,"kernel32_Sleep",imp_kernel32_Sleep},
{0x28b62c4,"kernel32_LocalAlloc",imp_kernel32_LocalAlloc},
{0x28b62c8,"kernel32_LocalFree",imp_kernel32_LocalFree},
{0x28b62cc,"kernel32_GetTickCount64",imp_kernel32_GetTickCount64},
{0x28b62d0,"kernel32_VirtualProtect",imp_kernel32_VirtualProtect},
{0x28b62d4,"kernel32_FreeLibrary",imp_kernel32_FreeLibrary},
{0x28b62d8,"kernel32_lstrcmpiA",imp_kernel32_lstrcmpiA},
{0x28b62dc,"kernel32_IsDBCSLeadByte",imp_kernel32_IsDBCSLeadByte},
{0x28b62e0,"kernel32_SizeofResource",imp_kernel32_SizeofResource},
{0x28b62e4,"kernel32_LoadLibraryExA",imp_kernel32_LoadLibraryExA},
{0x28b62e8,"kernel32_ExitProcess",imp_kernel32_ExitProcess},
{0x28b62ec,"kernel32_FindResourceExA",imp_kernel32_FindResourceExA},
{0x28b62f0,"kernel32_FindResourceW",imp_kernel32_FindResourceW},
{0x28b62f4,"kernel32_VirtualAlloc",imp_kernel32_VirtualAlloc},
{0x28b62f8,"kernel32_VirtualFree",imp_kernel32_VirtualFree},
{0x28b62fc,"kernel32_CreateFileA",imp_kernel32_CreateFileA},
{0x28b6300,"kernel32_GetCurrentProcess",imp_kernel32_GetCurrentProcess},
{0x28b6304,"kernel32_WriteFile",imp_kernel32_WriteFile},
{0x28b6308,"kernel32_OpenThread",imp_kernel32_OpenThread},
{0x28b630c,"kernel32_SuspendThread",imp_kernel32_SuspendThread},
{0x28b6310,"kernel32_GetThreadContext",imp_kernel32_GetThreadContext},
{0x28b6314,"kernel32_ResumeThread",imp_kernel32_ResumeThread},
{0x28b6318,"kernel32_TerminateProcess",imp_kernel32_TerminateProcess},
{0x28b631c,"kernel32_LoadLibraryA",imp_kernel32_LoadLibraryA},
{0x28b6320,"kernel32_WriteProcessMemory",imp_kernel32_WriteProcessMemory},
{0x28b6324,"kernel32_SetUnhandledExceptionFilter",imp_kernel32_SetUnhandledExceptionFilter},
{0x28b6328,"kernel32_SetErrorMode",imp_kernel32_SetErrorMode},
{0x28b632c,"kernel32_CreateProcessA",imp_kernel32_CreateProcessA},
{0x28b6330,"kernel32_GetWindowsDirectoryW",imp_kernel32_GetWindowsDirectoryW},
{0x28b6334,"kernel32_K32EnumProcessModules",imp_kernel32_K32EnumProcessModules},
{0x28b6338,"kernel32_K32GetModuleFileNameExW",imp_kernel32_K32GetModuleFileNameExW},
{0x28b633c,"kernel32_InitializeCriticalSection",imp_kernel32_InitializeCriticalSection},
{0x28b6340,"kernel32_SetThreadPriority",imp_kernel32_SetThreadPriority},
{0x28b6344,"kernel32_DuplicateHandle",imp_kernel32_DuplicateHandle},
{0x28b6348,"kernel32_CreateSemaphoreA",imp_kernel32_CreateSemaphoreA},
{0x28b634c,"kernel32_GetSystemInfo",imp_kernel32_GetSystemInfo},
{0x28b6350,"kernel32_CreateThread",imp_kernel32_CreateThread},
{0x28b6354,"kernel32_lstrlenW",imp_kernel32_lstrlenW},
{0x28b6358,"kernel32_GetACP",imp_kernel32_GetACP},
{0x28b635c,"kernel32_GetExitCodeThread",imp_kernel32_GetExitCodeThread},
{0x28b6360,"kernel32_GetVersionExA",imp_kernel32_GetVersionExA},
{0x28b6364,"kernel32_GetLocalTime",imp_kernel32_GetLocalTime},
{0x28b6368,"kernel32_CreateFileW",imp_kernel32_CreateFileW},
{0x28b636c,"kernel32_DeleteFileA",imp_kernel32_DeleteFileA},
{0x28b6370,"kernel32_FindResourceExW",imp_kernel32_FindResourceExW},
{0x28b6374,"kernel32_FindFirstFileA",imp_kernel32_FindFirstFileA},
{0x28b6378,"kernel32_FileTimeToSystemTime",imp_kernel32_FileTimeToSystemTime},
{0x28b637c,"kernel32_FindNextFileA",imp_kernel32_FindNextFileA},
{0x28b6380,"kernel32_CompareFileTime",imp_kernel32_CompareFileTime},
{0x28b6384,"kernel32_GetShortPathNameW",imp_kernel32_GetShortPathNameW},
{0x28b6388,"kernel32_VerSetConditionMask",imp_kernel32_VerSetConditionMask},
{0x28b638c,"kernel32_VerifyVersionInfoW",imp_kernel32_VerifyVersionInfoW},
{0x28b6390,"kernel32_IsWow64Process",imp_kernel32_IsWow64Process},
{0x28b6394,"kernel32_LoadLibraryW",imp_kernel32_LoadLibraryW},
{0x28b6398,"kernel32_CreateToolhelp32Snapshot",imp_kernel32_CreateToolhelp32Snapshot},
{0x28b639c,"kernel32_Module32FirstW",imp_kernel32_Module32FirstW},
{0x28b63a0,"kernel32_Module32NextW",imp_kernel32_Module32NextW},
{0x28b63a4,"kernel32_WaitForMultipleObjectsEx",imp_kernel32_WaitForMultipleObjectsEx},
{0x28b63a8,"kernel32_GetLocaleInfoW",imp_kernel32_GetLocaleInfoW},
{0x28b63ac,"kernel32_LCMapStringW",imp_kernel32_LCMapStringW},
{0x28b63b0,"kernel32_VirtualQuery",imp_kernel32_VirtualQuery},
{0x28b63b4,"kernel32_Process32First",imp_kernel32_Process32First},
{0x28b63b8,"kernel32_K32GetProcessImageFileNameA",imp_kernel32_K32GetProcessImageFileNameA},
{0x28b63bc,"kernel32_OpenProcess",imp_kernel32_OpenProcess},
{0x28b63c0,"kernel32_Process32Next",imp_kernel32_Process32Next},
{0x28b63c4,"kernel32_QueryFullProcessImageNameW",imp_kernel32_QueryFullProcessImageNameW},
{0x28b63c8,"kernel32_K32GetProcessMemoryInfo",imp_kernel32_K32GetProcessMemoryInfo},
{0x28b63cc,"kernel32_GetCurrentProcessorNumber",imp_kernel32_GetCurrentProcessorNumber},
{0x28b63d0,"kernel32_GlobalMemoryStatusEx",imp_kernel32_GlobalMemoryStatusEx},
{0x28b63d4,"kernel32_GetProcessTimes",imp_kernel32_GetProcessTimes},
{0x28b63d8,"kernel32_SwitchToThread",imp_kernel32_SwitchToThread},
{0x28b63dc,"kernel32_QueryPerformanceFrequency",imp_kernel32_QueryPerformanceFrequency},
{0x28b63e0,"kernel32_QueryPerformanceCounter",imp_kernel32_QueryPerformanceCounter},
{0x28b63e4,"kernel32_SetWaitableTimer",imp_kernel32_SetWaitableTimer},
{0x28b63e8,"kernel32_TlsSetValue",imp_kernel32_TlsSetValue},
{0x28b63ec,"kernel32_GetLogicalProcessorInformation",imp_kernel32_GetLogicalProcessorInformation},
{0x28b63f0,"kernel32_TlsAlloc",imp_kernel32_TlsAlloc},
{0x28b63f4,"kernel32_CreateWaitableTimerA",imp_kernel32_CreateWaitableTimerA},
{0x28b63f8,"kernel32_TlsGetValue",imp_kernel32_TlsGetValue},
{0x28b63fc,"kernel32_TlsFree",imp_kernel32_TlsFree},
{0x28b6400,"kernel32_CreateDirectoryW",imp_kernel32_CreateDirectoryW},
{0x28b6404,"kernel32_GetFullPathNameW",imp_kernel32_GetFullPathNameW},
{0x28b6408,"kernel32_DeviceIoControl",imp_kernel32_DeviceIoControl},
{0x28b640c,"kernel32_RemoveDirectoryW",imp_kernel32_RemoveDirectoryW},
{0x28b6410,"kernel32_SetFileTime",imp_kernel32_SetFileTime},
{0x28b6414,"kernel32_SetEndOfFile",imp_kernel32_SetEndOfFile},
{0x28b6418,"kernel32_FindClose",imp_kernel32_FindClose},
{0x28b641c,"kernel32_GetFileAttributesW",imp_kernel32_GetFileAttributesW},
{0x28b6420,"kernel32_GetFileInformationByHandle",imp_kernel32_GetFileInformationByHandle},
{0x28b6424,"kernel32_GetFileAttributesExW",imp_kernel32_GetFileAttributesExW},
{0x28b6428,"kernel32_GetDiskFreeSpaceExW",imp_kernel32_GetDiskFreeSpaceExW},
{0x28b642c,"kernel32_GetCurrentDirectoryW",imp_kernel32_GetCurrentDirectoryW},
{0x28b6430,"kernel32_SetFilePointerEx",imp_kernel32_SetFilePointerEx},
{0x28b6434,"kernel32_MoveFileExW",imp_kernel32_MoveFileExW},
{0x28b6438,"kernel32_GetFileTime",imp_kernel32_GetFileTime},
{0x28b643c,"kernel32_AreFileApisANSI",imp_kernel32_AreFileApisANSI},
{0x28b6440,"kernel32_CompareStringW",imp_kernel32_CompareStringW},
{0x28b6444,"kernel32_FlushInstructionCache",imp_kernel32_FlushInstructionCache},
{0x28b6448,"kernel32_GetEnvironmentVariableA",imp_kernel32_GetEnvironmentVariableA},
{0x28b644c,"kernel32_LoadLibraryExW",imp_kernel32_LoadLibraryExW},
{0x28b6450,"kernel32_OpenEventW",imp_kernel32_OpenEventW},
{0x28b6454,"kernel32_CompareStringEx",imp_kernel32_CompareStringEx},
{0x28b6458,"kernel32_GetEnvironmentVariableW",imp_kernel32_GetEnvironmentVariableW},
{0x28b645c,"kernel32_FreeConsole",imp_kernel32_FreeConsole},
{0x28b6460,"kernel32_GetProcessAffinityMask",imp_kernel32_GetProcessAffinityMask},
{0x28b6464,"kernel32_ReadFile",imp_kernel32_ReadFile},
{0x28b6468,"kernel32_TryEnterCriticalSection",imp_kernel32_TryEnterCriticalSection},
{0x28b646c,"kernel32_GetFileSizeEx",imp_kernel32_GetFileSizeEx},
{0x28b6470,"kernel32_GetStdHandle",imp_kernel32_GetStdHandle},
{0x28b6474,"kernel32_InitializeCriticalSectionAndSpinCount",imp_kernel32_InitializeCriticalSectionAndSpinCount},
{0x28b6478,"kernel32_SetFilePointer",imp_kernel32_SetFilePointer},
{0x28b647c,"kernel32_AttachConsole",imp_kernel32_AttachConsole},
{0x28b6480,"kernel32_WriteConsoleW",imp_kernel32_WriteConsoleW},
{0x28b6484,"kernel32_CreateSemaphoreW",imp_kernel32_CreateSemaphoreW},
{0x28b6488,"kernel32_CancelIo",imp_kernel32_CancelIo},
{0x28b648c,"kernel32_GetOverlappedResult",imp_kernel32_GetOverlappedResult},
{0x28b6490,"kernel32_lstrcpyW",imp_kernel32_lstrcpyW},
{0x28b6494,"kernel32_QueueUserAPC",imp_kernel32_QueueUserAPC},
{0x28b6498,"kernel32_lstrcpynW",imp_kernel32_lstrcpynW},
{0x28b649c,"kernel32_InitializeSRWLock",imp_kernel32_InitializeSRWLock},
{0x28b64a0,"kernel32_ReleaseSRWLockExclusive",imp_kernel32_ReleaseSRWLockExclusive},
{0x28b64a4,"kernel32_AcquireSRWLockExclusive",imp_kernel32_AcquireSRWLockExclusive},
{0x28b64a8,"kernel32_ReleaseSRWLockShared",imp_kernel32_ReleaseSRWLockShared},
{0x28b64ac,"kernel32_AcquireSRWLockShared",imp_kernel32_AcquireSRWLockShared},
{0x28b64b0,"kernel32_GetTempPathA",imp_kernel32_GetTempPathA},
{0x28b64b4,"kernel32_SetThreadContext",imp_kernel32_SetThreadContext},
{0x28b64b8,"kernel32_InitializeConditionVariable",imp_kernel32_InitializeConditionVariable},
{0x28b64bc,"kernel32_WakeConditionVariable",imp_kernel32_WakeConditionVariable},
{0x28b64c0,"kernel32_SleepConditionVariableCS",imp_kernel32_SleepConditionVariableCS},
{0x28b64c4,"kernel32_WakeAllConditionVariable",imp_kernel32_WakeAllConditionVariable},
{0x28b64c8,"kernel32_GetNativeSystemInfo",imp_kernel32_GetNativeSystemInfo},
{0x28b64cc,"kernel32_VerifyVersionInfoA",imp_kernel32_VerifyVersionInfoA},
{0x28b64d0,"kernel32_SleepEx",imp_kernel32_SleepEx},
{0x28b64d4,"kernel32_GetConsoleMode",imp_kernel32_GetConsoleMode},
{0x28b64d8,"kernel32_SetConsoleMode",imp_kernel32_SetConsoleMode},
{0x28b64dc,"kernel32_ReadConsoleA",imp_kernel32_ReadConsoleA},
{0x28b64e0,"kernel32_ReadConsoleW",imp_kernel32_ReadConsoleW},
{0x28b64e4,"kernel32_SwitchToFiber",imp_kernel32_SwitchToFiber},
{0x28b64e8,"kernel32_DeleteFiber",imp_kernel32_DeleteFiber},
{0x28b64ec,"kernel32_CreateFiber",imp_kernel32_CreateFiber},
{0x28b64f0,"kernel32_GetFileType",imp_kernel32_GetFileType},
{0x28b64f4,"kernel32_ConvertFiberToThread",imp_kernel32_ConvertFiberToThread},
{0x28b64f8,"kernel32_ConvertThreadToFiber",imp_kernel32_ConvertThreadToFiber},
{0x28b64fc,"kernel32_RtlCaptureStackBackTrace",imp_kernel32_RtlCaptureStackBackTrace},
{0x28b6500,"kernel32_GetCommandLineA",imp_kernel32_GetCommandLineA},
{0x28b6504,"kernel32_GetCommandLineW",imp_kernel32_GetCommandLineW},
{0x28b6508,"kernel32_SetConsoleCtrlHandler",imp_kernel32_SetConsoleCtrlHandler},
{0x28b650c,"kernel32_ExitThread",imp_kernel32_ExitThread},
{0x28b6510,"kernel32_FreeLibraryAndExitThread",imp_kernel32_FreeLibraryAndExitThread},
{0x28b6514,"kernel32_SetStdHandle",imp_kernel32_SetStdHandle},
{0x28b6518,"kernel32_GetDriveTypeW",imp_kernel32_GetDriveTypeW},
{0x28b651c,"kernel32_SetEnvironmentVariableW",imp_kernel32_SetEnvironmentVariableW},
{0x28b6520,"kernel32_PeekNamedPipe",imp_kernel32_PeekNamedPipe},
{0x28b6524,"kernel32_SystemTimeToTzSpecificLocalTime",imp_kernel32_SystemTimeToTzSpecificLocalTime},
{0x28b6528,"kernel32_GetTimeZoneInformation",imp_kernel32_GetTimeZoneInformation},
{0x28b652c,"kernel32_GetConsoleOutputCP",imp_kernel32_GetConsoleOutputCP},
{0x28b6530,"kernel32_GetDateFormatW",imp_kernel32_GetDateFormatW},
{0x28b6534,"kernel32_GetTimeFormatW",imp_kernel32_GetTimeFormatW},
{0x28b6538,"kernel32_IsValidLocale",imp_kernel32_IsValidLocale},
{0x28b653c,"kernel32_GetUserDefaultLCID",imp_kernel32_GetUserDefaultLCID},
{0x28b6540,"kernel32_EnumSystemLocalesW",imp_kernel32_EnumSystemLocalesW},
{0x28b6544,"kernel32_FlushFileBuffers",imp_kernel32_FlushFileBuffers},
{0x28b6548,"kernel32_HeapQueryInformation",imp_kernel32_HeapQueryInformation},
{0x28b654c,"kernel32_CreateMutexW",imp_kernel32_CreateMutexW},
{0x28b6550,"kernel32_IsValidCodePage",imp_kernel32_IsValidCodePage},
{0x28b6554,"kernel32_GetOEMCP",imp_kernel32_GetOEMCP},
{0x28b6558,"kernel32_GetEnvironmentStringsW",imp_kernel32_GetEnvironmentStringsW},
{0x28b655c,"kernel32_FreeEnvironmentStringsW",imp_kernel32_FreeEnvironmentStringsW},
{0x28b6560,"kernel32_CreateFileMappingW",imp_kernel32_CreateFileMappingW},
{0x28b6564,"kernel32_GetFileAttributesA",imp_kernel32_GetFileAttributesA},
{0x28b6568,"kernel32_CancelIoEx",imp_kernel32_CancelIoEx},
{0x28b656c,"kernel32_ReadDirectoryChangesW",imp_kernel32_ReadDirectoryChangesW},
{0x28b6570,"kernel32_SetThreadAffinityMask",imp_kernel32_SetThreadAffinityMask},
{0x28b6574,"kernel32_GetSystemDirectoryA",imp_kernel32_GetSystemDirectoryA},
{0x28b6578,"kernel32_InitOnceComplete",imp_kernel32_InitOnceComplete},
{0x28b657c,"kernel32_GetCurrentThread",imp_kernel32_GetCurrentThread},
{0x28b6580,"kernel32_InitOnceBeginInitialize",imp_kernel32_InitOnceBeginInitialize},
{0x28b6584,"kernel32_CreateMutexA",imp_kernel32_CreateMutexA},
{0x28b658c,"mfplat_MFTEnumEx",imp_mfplat_MFTEnumEx},
{0x28b6590,"mfplat_MFCreateSample",imp_mfplat_MFCreateSample},
{0x28b6594,"mfplat_MFCreateMediaType",imp_mfplat_MFCreateMediaType},
{0x28b6598,"mfplat_MFCreateAlignedMemoryBuffer",imp_mfplat_MFCreateAlignedMemoryBuffer},
{0x28b659c,"mfplat_MFCreateMemoryBuffer",imp_mfplat_MFCreateMemoryBuffer},
{0x28b65a4,"msacm32_acmStreamUnprepareHeader",imp_msacm32_acmStreamUnprepareHeader},
{0x28b65a8,"msacm32_acmStreamPrepareHeader",imp_msacm32_acmStreamPrepareHeader},
{0x28b65ac,"msacm32_acmFormatSuggest",imp_msacm32_acmFormatSuggest},
{0x28b65b0,"msacm32_acmStreamConvert",imp_msacm32_acmStreamConvert},
{0x28b65b4,"msacm32_acmStreamSize",imp_msacm32_acmStreamSize},
{0x28b65b8,"msacm32_acmStreamOpen",imp_msacm32_acmStreamOpen},
{0x28b65c0,"oleaut32_8",imp_oleaut32_8},
{0x28b65c4,"oleaut32_149",imp_oleaut32_149},
{0x28b65c8,"oleaut32_161",imp_oleaut32_161},
{0x28b65cc,"oleaut32_162",imp_oleaut32_162},
{0x28b65d0,"oleaut32_420",imp_oleaut32_420},
{0x28b65d4,"oleaut32_2",imp_oleaut32_2},
{0x28b65d8,"oleaut32_7",imp_oleaut32_7},
{0x28b65dc,"oleaut32_4",imp_oleaut32_4},
{0x28b65e0,"oleaut32_6",imp_oleaut32_6},
{0x28b65e4,"oleaut32_150",imp_oleaut32_150},
{0x28b65e8,"oleaut32_417",imp_oleaut32_417},
{0x28b65ec,"oleaut32_277",imp_oleaut32_277},
{0x28b65f0,"oleaut32_9",imp_oleaut32_9},
{0x28b65f8,"opengl32_glTexParameterfv",imp_opengl32_glTexParameterfv},
{0x28b65fc,"opengl32_glReadPixels",imp_opengl32_glReadPixels},
{0x28b6600,"opengl32_glGetTexImage",imp_opengl32_glGetTexImage},
{0x28b6604,"opengl32_glTexSubImage2D",imp_opengl32_glTexSubImage2D},
{0x28b6608,"opengl32_glPixelStorei",imp_opengl32_glPixelStorei},
{0x28b660c,"opengl32_glTexParameteri",imp_opengl32_glTexParameteri},
{0x28b6610,"opengl32_glTexImage2D",imp_opengl32_glTexImage2D},
{0x28b6614,"opengl32_glDrawArrays",imp_opengl32_glDrawArrays},
{0x28b6618,"opengl32_glDrawElements",imp_opengl32_glDrawElements},
{0x28b661c,"opengl32_glClear",imp_opengl32_glClear},
{0x28b6620,"opengl32_glClearStencil",imp_opengl32_glClearStencil},
{0x28b6624,"opengl32_glClearDepth",imp_opengl32_glClearDepth},
{0x28b6628,"opengl32_glClearColor",imp_opengl32_glClearColor},
{0x28b662c,"opengl32_glStencilMask",imp_opengl32_glStencilMask},
{0x28b6630,"opengl32_glStencilOp",imp_opengl32_glStencilOp},
{0x28b6634,"opengl32_glStencilFunc",imp_opengl32_glStencilFunc},
{0x28b6638,"opengl32_glDepthMask",imp_opengl32_glDepthMask},
{0x28b663c,"opengl32_glDepthFunc",imp_opengl32_glDepthFunc},
{0x28b6640,"opengl32_glBlendFunc",imp_opengl32_glBlendFunc},
{0x28b6644,"opengl32_glColorMask",imp_opengl32_glColorMask},
{0x28b6648,"opengl32_glPolygonOffset",imp_opengl32_glPolygonOffset},
{0x28b664c,"opengl32_glCullFace",imp_opengl32_glCullFace},
{0x28b6650,"opengl32_glDisable",imp_opengl32_glDisable},
{0x28b6654,"opengl32_glPolygonMode",imp_opengl32_glPolygonMode},
{0x28b6658,"opengl32_glCopyTexSubImage2D",imp_opengl32_glCopyTexSubImage2D},
{0x28b665c,"opengl32_glReadBuffer",imp_opengl32_glReadBuffer},
{0x28b6660,"opengl32_glScissor",imp_opengl32_glScissor},
{0x28b6664,"opengl32_glViewport",imp_opengl32_glViewport},
{0x28b6668,"opengl32_wglGetCurrentContext",imp_opengl32_wglGetCurrentContext},
{0x28b666c,"opengl32_wglDeleteContext",imp_opengl32_wglDeleteContext},
{0x28b6670,"opengl32_wglMakeCurrent",imp_opengl32_wglMakeCurrent},
{0x28b6674,"opengl32_wglCreateContext",imp_opengl32_wglCreateContext},
{0x28b6678,"opengl32_wglGetCurrentDC",imp_opengl32_wglGetCurrentDC},
{0x28b667c,"opengl32_wglGetProcAddress",imp_opengl32_wglGetProcAddress},
{0x28b6680,"opengl32_glEnable",imp_opengl32_glEnable},
{0x28b6684,"opengl32_glDeleteTextures",imp_opengl32_glDeleteTextures},
{0x28b6688,"opengl32_glBindTexture",imp_opengl32_glBindTexture},
{0x28b668c,"opengl32_glGenTextures",imp_opengl32_glGenTextures},
{0x28b6690,"opengl32_glGetIntegerv",imp_opengl32_glGetIntegerv},
{0x28b6694,"opengl32_glGetError",imp_opengl32_glGetError},
{0x28b6698,"opengl32_glGetString",imp_opengl32_glGetString},
{0x28b669c,"opengl32_glTexParameterf",imp_opengl32_glTexParameterf},
{0x28b66a4,"powrprof_CallNtPowerInformation",imp_powrprof_CallNtPowerInformation},
{0x28b66ac,"setupapi_SetupDiEnumDeviceInfo",imp_setupapi_SetupDiEnumDeviceInfo},
{0x28b66b0,"setupapi_SetupDiGetDeviceInterfaceDetailA",imp_setupapi_SetupDiGetDeviceInterfaceDetailA},
{0x28b66b4,"setupapi_SetupDiGetClassDevsA",imp_setupapi_SetupDiGetClassDevsA},
{0x28b66b8,"setupapi_SetupDiEnumDeviceInterfaces",imp_setupapi_SetupDiEnumDeviceInterfaces},
{0x28b66bc,"setupapi_SetupDiDestroyDeviceInfoList",imp_setupapi_SetupDiDestroyDeviceInfoList},
{0x28b66c0,"setupapi_SetupDiGetDeviceRegistryPropertyA",imp_setupapi_SetupDiGetDeviceRegistryPropertyA},
{0x28b66c8,"shell32_ShellExecuteA",imp_shell32_ShellExecuteA},
{0x28b66cc,"shell32_ShellExecuteW",imp_shell32_ShellExecuteW},
{0x28b66d0,"shell32_SHQueryUserNotificationState",imp_shell32_SHQueryUserNotificationState},
{0x28b66d4,"shell32_SHGetFolderPathAndSubDirW",imp_shell32_SHGetFolderPathAndSubDirW},
{0x28b66d8,"shell32_SHGetFolderPathW",imp_shell32_SHGetFolderPathW},
{0x28b66dc,"shell32_SHGetKnownFolderPath",imp_shell32_SHGetKnownFolderPath},
{0x28b66e4,"shlwapi_PathAppendA",imp_shlwapi_PathAppendA},
{0x28b66e8,"shlwapi_PathFindFileNameW",imp_shlwapi_PathFindFileNameW},
{0x28b66ec,"shlwapi_PathFindFileNameA",imp_shlwapi_PathFindFileNameA},
{0x28b66f0,"shlwapi_PathAddBackslashA",imp_shlwapi_PathAddBackslashA},
{0x28b66f8,"secur32_InitializeSecurityContextA",imp_secur32_InitializeSecurityContextA},
{0x28b66fc,"secur32_DeleteSecurityContext",imp_secur32_DeleteSecurityContext},
{0x28b6700,"secur32_CompleteAuthToken",imp_secur32_CompleteAuthToken},
{0x28b6704,"secur32_FreeCredentialsHandle",imp_secur32_FreeCredentialsHandle},
{0x28b6708,"secur32_AcquireCredentialsHandleA",imp_secur32_AcquireCredentialsHandleA},
{0x28b6710,"sensapi_IsNetworkAlive",imp_sensapi_IsNetworkAlive},
{0x28b6718,"user32_GetAsyncKeyState",imp_user32_GetAsyncKeyState},
{0x28b671c,"user32_GetShellWindow",imp_user32_GetShellWindow},
{0x28b6720,"user32_SetClipboardData",imp_user32_SetClipboardData},
{0x28b6724,"user32_EmptyClipboard",imp_user32_EmptyClipboard},
{0x28b6728,"user32_GetActiveWindow",imp_user32_GetActiveWindow},
{0x28b672c,"user32_UnregisterDeviceNotification",imp_user32_UnregisterDeviceNotification},
{0x28b6730,"user32_RegisterDeviceNotificationW",imp_user32_RegisterDeviceNotificationW},
{0x28b6734,"user32_UnregisterClassW",imp_user32_UnregisterClassW},
{0x28b6738,"user32_KillTimer",imp_user32_KillTimer},
{0x28b673c,"user32_PostThreadMessageW",imp_user32_PostThreadMessageW},
{0x28b6740,"user32_SetTimer",imp_user32_SetTimer},
{0x28b6744,"user32_RegisterClassW",imp_user32_RegisterClassW},
{0x28b6748,"user32_GetRawInputDeviceList",imp_user32_GetRawInputDeviceList},
{0x28b674c,"user32_GetRawInputDeviceInfoA",imp_user32_GetRawInputDeviceInfoA},
{0x28b6750,"user32_MsgWaitForMultipleObjectsEx",imp_user32_MsgWaitForMultipleObjectsEx},
{0x28b6754,"user32_EnumWindows",imp_user32_EnumWindows},
{0x28b6758,"user32_GetWindowInfo",imp_user32_GetWindowInfo},
{0x28b675c,"user32_GetProcessWindowStation",imp_user32_GetProcessWindowStation},
{0x28b6760,"user32_GetUserObjectInformationW",imp_user32_GetUserObjectInformationW},
{0x28b6764,"user32_EnumDisplayDevicesA",imp_user32_EnumDisplayDevicesA},
{0x28b6768,"user32_InvalidateRect",imp_user32_InvalidateRect},
{0x28b676c,"user32_GetDesktopWindow",imp_user32_GetDesktopWindow},
{0x28b6770,"user32_DestroyAcceleratorTable",imp_user32_DestroyAcceleratorTable},
{0x28b6774,"user32_DefWindowProcA",imp_user32_DefWindowProcA},
{0x28b6778,"user32_LoadCursorA",imp_user32_LoadCursorA},
{0x28b677c,"user32_CallWindowProcW",imp_user32_CallWindowProcW},
{0x28b6780,"user32_CreateDialogIndirectParamA",imp_user32_CreateDialogIndirectParamA},
{0x28b6784,"user32_DestroyWindow",imp_user32_DestroyWindow},
{0x28b6788,"user32_IsDialogMessageA",imp_user32_IsDialogMessageA},
{0x28b678c,"user32_IsWindow",imp_user32_IsWindow},
{0x28b6790,"user32_ShowWindowAsync",imp_user32_ShowWindowAsync},
{0x28b6794,"user32_GetWindowRect",imp_user32_GetWindowRect},
{0x28b6798,"user32_GetClientRect",imp_user32_GetClientRect},
{0x28b679c,"user32_MapWindowPoints",imp_user32_MapWindowPoints},
{0x28b67a0,"user32_GetWindow",imp_user32_GetWindow},
{0x28b67a4,"user32_DefWindowProcW",imp_user32_DefWindowProcW},
{0x28b67a8,"user32_SetWindowTextW",imp_user32_SetWindowTextW},
{0x28b67ac,"user32_MessageBoxW",imp_user32_MessageBoxW},
{0x28b67b0,"user32_CopyRect",imp_user32_CopyRect},
{0x28b67b4,"user32_GetMonitorInfoA",imp_user32_GetMonitorInfoA},
{0x28b67b8,"user32_GetClassInfoExW",imp_user32_GetClassInfoExW},
{0x28b67bc,"user32_BeginPaint",imp_user32_BeginPaint},
{0x28b67c0,"user32_GetDC",imp_user32_GetDC},
{0x28b67c4,"user32_EndPaint",imp_user32_EndPaint},
{0x28b67c8,"user32_ReleaseDC",imp_user32_ReleaseDC},
{0x28b67cc,"user32_SetWindowLongA",imp_user32_SetWindowLongA},
{0x28b67d0,"user32_GetWindowLongA",imp_user32_GetWindowLongA},
{0x28b67d4,"user32_GetParent",imp_user32_GetParent},
{0x28b67d8,"user32_GetFocus",imp_user32_GetFocus},
{0x28b67dc,"user32_CharNextA",imp_user32_CharNextA},
{0x28b67e0,"user32_UnregisterClassA",imp_user32_UnregisterClassA},
{0x28b67e4,"user32_OpenClipboard",imp_user32_OpenClipboard},
{0x28b67e8,"user32_GetSystemMetrics",imp_user32_GetSystemMetrics},
{0x28b67ec,"user32_PostThreadMessageA",imp_user32_PostThreadMessageA},
{0x28b67f0,"user32_PeekMessageA",imp_user32_PeekMessageA},
{0x28b67f4,"user32_EndDialog",imp_user32_EndDialog},
{0x28b67f8,"user32_SetWindowContextHelpId",imp_user32_SetWindowContextHelpId},
{0x28b67fc,"user32_GetKeyboardLayoutNameW",imp_user32_GetKeyboardLayoutNameW},
{0x28b6800,"user32_EnableWindow",imp_user32_EnableWindow},
{0x28b6804,"user32_DestroyCursor",imp_user32_DestroyCursor},
{0x28b6808,"user32_SetCursor",imp_user32_SetCursor},
{0x28b680c,"user32_SetClassLongA",imp_user32_SetClassLongA},
{0x28b6810,"user32_GetClassLongA",imp_user32_GetClassLongA},
{0x28b6814,"user32_PostMessageW",imp_user32_PostMessageW},
{0x28b6818,"user32_MapVirtualKeyW",imp_user32_MapVirtualKeyW},
{0x28b681c,"user32_LoadBitmapA",imp_user32_LoadBitmapA},
{0x28b6820,"user32_SendMessageW",imp_user32_SendMessageW},
{0x28b6824,"user32_LoadCursorW",imp_user32_LoadCursorW},
{0x28b6828,"user32_DispatchMessageA",imp_user32_DispatchMessageA},
{0x28b682c,"user32_CreateIconIndirect",imp_user32_CreateIconIndirect},
{0x28b6830,"user32_RegisterWindowMessageA",imp_user32_RegisterWindowMessageA},
{0x28b6834,"user32_GetWindowTextLengthA",imp_user32_GetWindowTextLengthA},
{0x28b6838,"user32_GetWindowTextA",imp_user32_GetWindowTextA},
{0x28b683c,"user32_SetWindowTextA",imp_user32_SetWindowTextA},
{0x28b6840,"user32_IsChild",imp_user32_IsChild},
{0x28b6844,"user32_SetFocus",imp_user32_SetFocus},
{0x28b6848,"user32_GetDlgItem",imp_user32_GetDlgItem},
{0x28b684c,"user32_SendMessageA",imp_user32_SendMessageA},
{0x28b6850,"user32_GetClassNameA",imp_user32_GetClassNameA},
{0x28b6854,"user32_GetSysColor",imp_user32_GetSysColor},
{0x28b6858,"user32_RedrawWindow",imp_user32_RedrawWindow},
{0x28b685c,"user32_GetClassInfoExA",imp_user32_GetClassInfoExA},
{0x28b6860,"user32_CreateWindowExA",imp_user32_CreateWindowExA},
{0x28b6864,"user32_CreateAcceleratorTableA",imp_user32_CreateAcceleratorTableA},
{0x28b6868,"user32_ClientToScreen",imp_user32_ClientToScreen},
{0x28b686c,"user32_CallWindowProcA",imp_user32_CallWindowProcA},
{0x28b6870,"user32_SetForegroundWindow",imp_user32_SetForegroundWindow},
{0x28b6874,"user32_SetRectEmpty",imp_user32_SetRectEmpty},
{0x28b6878,"user32_GetWindowThreadProcessId",imp_user32_GetWindowThreadProcessId},
{0x28b687c,"user32_MonitorFromWindow",imp_user32_MonitorFromWindow},
{0x28b6880,"user32_ScreenToClient",imp_user32_ScreenToClient},
{0x28b6884,"user32_MoveWindow",imp_user32_MoveWindow},
{0x28b6888,"user32_SetCapture",imp_user32_SetCapture},
{0x28b688c,"user32_MapDialogRect",imp_user32_MapDialogRect},
{0x28b6890,"user32_MessageBoxA",imp_user32_MessageBoxA},
{0x28b6894,"user32_SetWindowPlacement",imp_user32_SetWindowPlacement},
{0x28b6898,"user32_ChangeDisplaySettingsExA",imp_user32_ChangeDisplaySettingsExA},
{0x28b689c,"user32_EnumDisplaySettingsExA",imp_user32_EnumDisplaySettingsExA},
{0x28b68a0,"user32_GetWindowPlacement",imp_user32_GetWindowPlacement},
{0x28b68a4,"user32_RealGetWindowClassA",imp_user32_RealGetWindowClassA},
{0x28b68a8,"user32_SetWindowRgn",imp_user32_SetWindowRgn},
{0x28b68ac,"user32_LoadIconA",imp_user32_LoadIconA},
{0x28b68b0,"user32_DispatchMessageW",imp_user32_DispatchMessageW},
{0x28b68b4,"user32_TranslateMessage",imp_user32_TranslateMessage},
{0x28b68b8,"user32_UpdateWindow",imp_user32_UpdateWindow},
{0x28b68bc,"user32_ShowWindow",imp_user32_ShowWindow},
{0x28b68c0,"user32_RegisterTouchWindow",imp_user32_RegisterTouchWindow},
{0x28b68c4,"user32_CreateWindowExW",imp_user32_CreateWindowExW},
{0x28b68c8,"user32_LoadStringW",imp_user32_LoadStringW},
{0x28b68cc,"user32_GetMessageW",imp_user32_GetMessageW},
{0x28b68d0,"user32_PeekMessageW",imp_user32_PeekMessageW},
{0x28b68d4,"user32_RegisterClassExW",imp_user32_RegisterClassExW},
{0x28b68d8,"user32_LoadIconW",imp_user32_LoadIconW},
{0x28b68dc,"user32_PostQuitMessage",imp_user32_PostQuitMessage},
{0x28b68e0,"user32_RegisterWindowMessageW",imp_user32_RegisterWindowMessageW},
{0x28b68e4,"user32_GetDoubleClickTime",imp_user32_GetDoubleClickTime},
{0x28b68e8,"user32_GetCursorPos",imp_user32_GetCursorPos},
{0x28b68ec,"user32_MapVirtualKeyA",imp_user32_MapVirtualKeyA},
{0x28b68f0,"user32_MapVirtualKeyExA",imp_user32_MapVirtualKeyExA},
{0x28b68f4,"user32_GetRawInputData",imp_user32_GetRawInputData},
{0x28b68f8,"user32_TrackMouseEvent",imp_user32_TrackMouseEvent},
{0x28b68fc,"user32_GetForegroundWindow",imp_user32_GetForegroundWindow},
{0x28b6900,"user32_CloseTouchInputHandle",imp_user32_CloseTouchInputHandle},
{0x28b6904,"user32_GetTouchInputInfo",imp_user32_GetTouchInputInfo},
{0x28b6908,"user32_PtInRect",imp_user32_PtInRect},
{0x28b690c,"user32_WindowFromPoint",imp_user32_WindowFromPoint},
{0x28b6910,"user32_SetRect",imp_user32_SetRect},
{0x28b6914,"user32_ClipCursor",imp_user32_ClipCursor},
{0x28b6918,"user32_CloseClipboard",imp_user32_CloseClipboard},
{0x28b691c,"user32_GetClipboardData",imp_user32_GetClipboardData},
{0x28b6920,"user32_ActivateKeyboardLayout",imp_user32_ActivateKeyboardLayout},
{0x28b6924,"user32_UnloadKeyboardLayout",imp_user32_UnloadKeyboardLayout},
{0x28b6928,"user32_RegisterRawInputDevices",imp_user32_RegisterRawInputDevices},
{0x28b692c,"user32_LoadKeyboardLayoutA",imp_user32_LoadKeyboardLayoutA},
{0x28b6930,"user32_GetKeyboardLayout",imp_user32_GetKeyboardLayout},
{0x28b6934,"user32_PostMessageA",imp_user32_PostMessageA},
{0x28b6938,"user32_GetKeyboardLayoutList",imp_user32_GetKeyboardLayoutList},
{0x28b693c,"user32_ReleaseCapture",imp_user32_ReleaseCapture},
{0x28b6940,"user32_FillRect",imp_user32_FillRect},
{0x28b6944,"user32_InvalidateRgn",imp_user32_InvalidateRgn},
{0x28b6948,"user32_RegisterClassExA",imp_user32_RegisterClassExA},
{0x28b694c,"user32_SetWindowPos",imp_user32_SetWindowPos},
{0x28b6954,"version_VerQueryValueA",imp_version_VerQueryValueA},
{0x28b6958,"version_GetFileVersionInfoW",imp_version_GetFileVersionInfoW},
{0x28b695c,"version_GetFileVersionInfoSizeW",imp_version_GetFileVersionInfoSizeW},
{0x28b6978,"wininet_InternetGetCookieExA",imp_wininet_InternetGetCookieExA},
{0x28b697c,"wininet_InternetSetCookieExA",imp_wininet_InternetSetCookieExA},
{0x28b6980,"wininet_InternetSetOptionA",imp_wininet_InternetSetOptionA},
{0x28b6988,"winmm_waveOutPrepareHeader",imp_winmm_waveOutPrepareHeader},
{0x28b698c,"winmm_waveOutOpen",imp_winmm_waveOutOpen},
{0x28b6990,"winmm_waveInOpen",imp_winmm_waveInOpen},
{0x28b6994,"winmm_waveOutReset",imp_winmm_waveOutReset},
{0x28b6998,"winmm_waveInGetDevCapsW",imp_winmm_waveInGetDevCapsW},
{0x28b699c,"winmm_waveOutClose",imp_winmm_waveOutClose},
{0x28b69a0,"winmm_waveOutUnprepareHeader",imp_winmm_waveOutUnprepareHeader},
{0x28b69a4,"winmm_waveInUnprepareHeader",imp_winmm_waveInUnprepareHeader},
{0x28b69a8,"winmm_waveInReset",imp_winmm_waveInReset},
{0x28b69ac,"winmm_waveOutGetDevCapsW",imp_winmm_waveOutGetDevCapsW},
{0x28b69b0,"winmm_waveInGetNumDevs",imp_winmm_waveInGetNumDevs},
{0x28b69b4,"winmm_waveOutGetNumDevs",imp_winmm_waveOutGetNumDevs},
{0x28b69b8,"winmm_waveOutWrite",imp_winmm_waveOutWrite},
{0x28b69bc,"winmm_waveInPrepareHeader",imp_winmm_waveInPrepareHeader},
{0x28b69c0,"winmm_waveInClose",imp_winmm_waveInClose},
{0x28b69c4,"winmm_waveInAddBuffer",imp_winmm_waveInAddBuffer},
{0x28b69c8,"winmm_timeSetEvent",imp_winmm_timeSetEvent},
{0x28b69cc,"winmm_waveOutGetPosition",imp_winmm_waveOutGetPosition},
{0x28b69d0,"winmm_timeBeginPeriod",imp_winmm_timeBeginPeriod},
{0x28b69d4,"winmm_timeGetTime",imp_winmm_timeGetTime},
{0x28b69d8,"winmm_timeKillEvent",imp_winmm_timeKillEvent},
{0x28b69dc,"winmm_waveInStart",imp_winmm_waveInStart},
{0x28b69e0,"winmm_timeEndPeriod",imp_winmm_timeEndPeriod},
{0x28b69e4,"winmm_timeGetDevCaps",imp_winmm_timeGetDevCaps},
{0x28b69ec,"wintrust_WinVerifyTrust",imp_wintrust_WinVerifyTrust},
{0x28b69f4,"ws2_32_WSACloseEvent",imp_ws2_32_WSACloseEvent},
{0x28b69f8,"ws2_32_WSAWaitForMultipleEvents",imp_ws2_32_WSAWaitForMultipleEvents},
{0x28b69fc,"ws2_32_getnameinfo",imp_ws2_32_getnameinfo},
{0x28b6a00,"ws2_32_WSAIoctl",imp_ws2_32_WSAIoctl},
{0x28b6a04,"ws2_32_5",imp_ws2_32_5},
{0x28b6a08,"ws2_32_4",imp_ws2_32_4},
{0x28b6a0c,"ws2_32_WSAEnumNetworkEvents",imp_ws2_32_WSAEnumNetworkEvents},
{0x28b6a10,"ws2_32_10",imp_ws2_32_10},
{0x28b6a14,"ws2_32_1",imp_ws2_32_1},
{0x28b6a18,"ws2_32_16",imp_ws2_32_16},
{0x28b6a1c,"ws2_32_22",imp_ws2_32_22},
{0x28b6a20,"ws2_32_13",imp_ws2_32_13},
{0x28b6a24,"ws2_32_112",imp_ws2_32_112},
{0x28b6a28,"ws2_32_57",imp_ws2_32_57},
{0x28b6a2c,"ws2_32_111",imp_ws2_32_111},
{0x28b6a30,"ws2_32_6",imp_ws2_32_6},
{0x28b6a34,"ws2_32_20",imp_ws2_32_20},
{0x28b6a38,"ws2_32_WSACreateEvent",imp_ws2_32_WSACreateEvent},
{0x28b6a3c,"ws2_32_151",imp_ws2_32_151},
{0x28b6a40,"ws2_32_18",imp_ws2_32_18},
{0x28b6a44,"ws2_32_19",imp_ws2_32_19},
{0x28b6a48,"ws2_32_3",imp_ws2_32_3},
{0x28b6a4c,"ws2_32_23",imp_ws2_32_23},
{0x28b6a50,"ws2_32_2",imp_ws2_32_2},
{0x28b6a54,"ws2_32_21",imp_ws2_32_21},
{0x28b6a58,"ws2_32_116",imp_ws2_32_116},
{0x28b6a5c,"ws2_32_115",imp_ws2_32_115},
{0x28b6a60,"ws2_32_inet_pton",imp_ws2_32_inet_pton},
{0x28b6a64,"ws2_32_freeaddrinfo",imp_ws2_32_freeaddrinfo},
{0x28b6a68,"ws2_32_getaddrinfo",imp_ws2_32_getaddrinfo},
{0x28b6a6c,"ws2_32_inet_ntop",imp_ws2_32_inet_ntop},
{0x28b6a70,"ws2_32_8",imp_ws2_32_8},
{0x28b6a74,"ws2_32_14",imp_ws2_32_14},
{0x28b6a78,"ws2_32_9",imp_ws2_32_9},
{0x28b6a7c,"ws2_32_15",imp_ws2_32_15},
{0x28b6a80,"ws2_32_WSASetEvent",imp_ws2_32_WSASetEvent},
{0x28b6a84,"ws2_32_17",imp_ws2_32_17},
{0x28b6a88,"ws2_32_WSAEventSelect",imp_ws2_32_WSAEventSelect},
{0x28b6a8c,"ws2_32_7",imp_ws2_32_7},
{0x28b6a90,"ws2_32_WSAResetEvent",imp_ws2_32_WSAResetEvent},
{0x28b6a98,"webview2loader_GetAvailableCoreWebView2BrowserVersionString",imp_webview2loader_GetAvailableCoreWebView2BrowserVersionString},
{0x28b6a9c,"webview2loader_CompareBrowserVersions",imp_webview2loader_CompareBrowserVersions},
{0x28b6aa0,"webview2loader_CreateCoreWebView2EnvironmentWithOptions",imp_webview2loader_CreateCoreWebView2EnvironmentWithOptions},
{0x28b6aa8,"bcrypt_BCryptGenRandom",imp_bcrypt_BCryptGenRandom},
{0x28b6ab0,"dbghelp_SymFromAddrW",imp_dbghelp_SymFromAddrW},
{0x28b6ab4,"dbghelp_SymInitialize",imp_dbghelp_SymInitialize},
{0x28b6ab8,"dbghelp_SymGetLineFromAddrW64",imp_dbghelp_SymGetLineFromAddrW64},
{0x28b6abc,"dbghelp_MiniDumpWriteDump",imp_dbghelp_MiniDumpWriteDump},
{0x28b6ac4,"msdmo_MoFreeMediaType",imp_msdmo_MoFreeMediaType},
{0x28b6ac8,"msdmo_MoInitMediaType",imp_msdmo_MoInitMediaType},
{0x28b6ad0,"ole32_CoTaskMemAlloc",imp_ole32_CoTaskMemAlloc},
{0x28b6ad4,"ole32_CoCreateInstance",imp_ole32_CoCreateInstance},
{0x28b6ad8,"ole32_CoTaskMemFree",imp_ole32_CoTaskMemFree},
{0x28b6adc,"ole32_CoCreateGuid",imp_ole32_CoCreateGuid},
{0x28b6ae0,"ole32_CoInitializeEx",imp_ole32_CoInitializeEx},
{0x28b6ae4,"ole32_CoUninitialize",imp_ole32_CoUninitialize},
{0x28b6ae8,"ole32_CoFreeUnusedLibraries",imp_ole32_CoFreeUnusedLibraries},
{0x28b6aec,"ole32_CoInitialize",imp_ole32_CoInitialize},
{0x28b6af0,"ole32_CoTaskMemRealloc",imp_ole32_CoTaskMemRealloc},
{0x28b6af4,"ole32_CLSIDFromString",imp_ole32_CLSIDFromString},
{0x28b6af8,"ole32_CoGetClassObject",imp_ole32_CoGetClassObject},
{0x28b6afc,"ole32_OleInitialize",imp_ole32_OleInitialize},
{0x28b6b00,"ole32_CreateStreamOnHGlobal",imp_ole32_CreateStreamOnHGlobal},
{0x28b6b04,"ole32_OleUninitialize",imp_ole32_OleUninitialize},
{0x28b6b08,"ole32_StringFromGUID2",imp_ole32_StringFromGUID2},
{0x28b6b0c,"ole32_PropVariantClear",imp_ole32_PropVariantClear},
{0x28b6b10,"ole32_CoInitializeSecurity",imp_ole32_CoInitializeSecurity},
{0x28b6b14,"ole32_CoSetProxyBlanket",imp_ole32_CoSetProxyBlanket},
{0x28b6b18,"ole32_OleLockRunning",imp_ole32_OleLockRunning},
{0x28b6b1c,"ole32_CLSIDFromProgID",imp_ole32_CLSIDFromProgID},
{0x28b6b24,"urlmon_UrlMkSetSessionOption",imp_urlmon_UrlMkSetSessionOption},
{0x28b6b28,"urlmon_ObtainUserAgentString",imp_urlmon_ObtainUserAgentString},
{0x573c000,"imm32_ImmGetConversionStatus",imp_imm32_ImmGetConversionStatus},
{0x573c004,"imm32_ImmGetOpenStatus",imp_imm32_ImmGetOpenStatus},
{0x573c008,"imm32_ImmGetCompositionStringA",imp_imm32_ImmGetCompositionStringA},
{0x573c00c,"imm32_ImmSetCompositionWindow",imp_imm32_ImmSetCompositionWindow},
{0x573c010,"imm32_ImmGetCompositionStringW",imp_imm32_ImmGetCompositionStringW},
{0x573c014,"imm32_ImmAssociateContext",imp_imm32_ImmAssociateContext},
{0x573c018,"imm32_ImmSetOpenStatus",imp_imm32_ImmSetOpenStatus},
{0x573c01c,"imm32_ImmGetContext",imp_imm32_ImmGetContext},
{0x573c020,"imm32_ImmGetDefaultIMEWnd",imp_imm32_ImmGetDefaultIMEWnd},
{0x573c024,"imm32_ImmReleaseContext",imp_imm32_ImmReleaseContext},
{0x573c02c,"sensapi_IsNetworkAlive",imp_sensapi_IsNetworkAlive},
{0x573c034,"urlmon_UrlMkSetSessionOption",imp_urlmon_UrlMkSetSessionOption},
{0x573c038,"urlmon_ObtainUserAgentString",imp_urlmon_ObtainUserAgentString},
{0x573c040,"wininet_InternetGetCookieExA",imp_wininet_InternetGetCookieExA},
{0x573c044,"wininet_InternetSetCookieExA",imp_wininet_InternetSetCookieExA},
{0x573c048,"wininet_InternetSetOptionA",imp_wininet_InternetSetOptionA},
{0x573c050,"advapi32_CryptEnumProvidersW",imp_advapi32_CryptEnumProvidersW},
{0x573c054,"advapi32_CryptSignHashW",imp_advapi32_CryptSignHashW},
{0x573c058,"advapi32_CryptDecrypt",imp_advapi32_CryptDecrypt},
{0x573c05c,"advapi32_CryptExportKey",imp_advapi32_CryptExportKey},
{0x573c060,"advapi32_CryptGetUserKey",imp_advapi32_CryptGetUserKey},
{0x573c064,"advapi32_CryptGetProvParam",imp_advapi32_CryptGetProvParam},
{0x573c068,"advapi32_CryptSetHashParam",imp_advapi32_CryptSetHashParam},
{0x573c06c,"advapi32_ReportEventW",imp_advapi32_ReportEventW},
{0x573c070,"advapi32_RegisterEventSourceW",imp_advapi32_RegisterEventSourceW},
{0x573c074,"advapi32_DeregisterEventSource",imp_advapi32_DeregisterEventSource},
{0x573c078,"advapi32_SystemFunction036",imp_advapi32_SystemFunction036},
{0x573c07c,"advapi32_EqualSid",imp_advapi32_EqualSid},
{0x573c080,"advapi32_AllocateAndInitializeSid",imp_advapi32_AllocateAndInitializeSid},
{0x573c084,"advapi32_FreeSid",imp_advapi32_FreeSid},
{0x573c088,"advapi32_GetSidSubAuthority",imp_advapi32_GetSidSubAuthority},
{0x573c08c,"advapi32_GetSidSubAuthorityCount",imp_advapi32_GetSidSubAuthorityCount},
{0x573c090,"advapi32_RegCloseKey",imp_advapi32_RegCloseKey},
{0x573c094,"advapi32_RegOpenKeyExA",imp_advapi32_RegOpenKeyExA},
{0x573c098,"advapi32_RegQueryValueExA",imp_advapi32_RegQueryValueExA},
{0x573c09c,"advapi32_RegGetValueW",imp_advapi32_RegGetValueW},
{0x573c0a0,"advapi32_RegDeleteKeyA",imp_advapi32_RegDeleteKeyA},
{0x573c0a4,"advapi32_RegQueryInfoKeyW",imp_advapi32_RegQueryInfoKeyW},
{0x573c0a8,"advapi32_RegEnumKeyExA",imp_advapi32_RegEnumKeyExA},
{0x573c0ac,"advapi32_RegSetValueExA",imp_advapi32_RegSetValueExA},
{0x573c0b0,"advapi32_RegCreateKeyExA",imp_advapi32_RegCreateKeyExA},
{0x573c0b4,"advapi32_RegDeleteValueA",imp_advapi32_RegDeleteValueA},
{0x573c0b8,"advapi32_OpenProcessToken",imp_advapi32_OpenProcessToken},
{0x573c0bc,"advapi32_GetTokenInformation",imp_advapi32_GetTokenInformation},
{0x573c0c0,"advapi32_RegQueryInfoKeyA",imp_advapi32_RegQueryInfoKeyA},
{0x573c0c4,"advapi32_CryptReleaseContext",imp_advapi32_CryptReleaseContext},
{0x573c0c8,"advapi32_CryptGetHashParam",imp_advapi32_CryptGetHashParam},
{0x573c0cc,"advapi32_CryptImportKey",imp_advapi32_CryptImportKey},
{0x573c0d0,"advapi32_CryptDestroyHash",imp_advapi32_CryptDestroyHash},
{0x573c0d4,"advapi32_CryptHashData",imp_advapi32_CryptHashData},
{0x573c0d8,"advapi32_CryptCreateHash",imp_advapi32_CryptCreateHash},
{0x573c0dc,"advapi32_CryptAcquireContextW",imp_advapi32_CryptAcquireContextW},
{0x573c0e0,"advapi32_CryptAcquireContextA",imp_advapi32_CryptAcquireContextA},
{0x573c0e4,"advapi32_CryptVerifySignatureA",imp_advapi32_CryptVerifySignatureA},
{0x573c0e8,"advapi32_CryptDestroyKey",imp_advapi32_CryptDestroyKey},
{0x573c0ec,"advapi32_RegEnumValueW",imp_advapi32_RegEnumValueW},
{0x573c0f0,"advapi32_RegOpenKeyExW",imp_advapi32_RegOpenKeyExW},
{0x573c0f8,"webview2loader_GetAvailableCoreWebView2BrowserVersionString",imp_webview2loader_GetAvailableCoreWebView2BrowserVersionString},
{0x573c0fc,"webview2loader_CompareBrowserVersions",imp_webview2loader_CompareBrowserVersions},
{0x573c100,"webview2loader_CreateCoreWebView2EnvironmentWithOptions",imp_webview2loader_CreateCoreWebView2EnvironmentWithOptions},
{0x573c108,"setupapi_SetupDiEnumDeviceInfo",imp_setupapi_SetupDiEnumDeviceInfo},
{0x573c10c,"setupapi_SetupDiGetDeviceInterfaceDetailA",imp_setupapi_SetupDiGetDeviceInterfaceDetailA},
{0x573c110,"setupapi_SetupDiGetClassDevsA",imp_setupapi_SetupDiGetClassDevsA},
{0x573c114,"setupapi_SetupDiEnumDeviceInterfaces",imp_setupapi_SetupDiEnumDeviceInterfaces},
{0x573c118,"setupapi_SetupDiDestroyDeviceInfoList",imp_setupapi_SetupDiDestroyDeviceInfoList},
{0x573c11c,"setupapi_SetupDiGetDeviceRegistryPropertyA",imp_setupapi_SetupDiGetDeviceRegistryPropertyA},
{0x573c124,"winmm_waveOutPrepareHeader",imp_winmm_waveOutPrepareHeader},
{0x573c128,"winmm_waveOutOpen",imp_winmm_waveOutOpen},
{0x573c12c,"winmm_waveInOpen",imp_winmm_waveInOpen},
{0x573c130,"winmm_waveOutReset",imp_winmm_waveOutReset},
{0x573c134,"winmm_waveInGetDevCapsW",imp_winmm_waveInGetDevCapsW},
{0x573c138,"winmm_waveOutClose",imp_winmm_waveOutClose},
{0x573c13c,"winmm_waveOutUnprepareHeader",imp_winmm_waveOutUnprepareHeader},
{0x573c140,"winmm_waveInUnprepareHeader",imp_winmm_waveInUnprepareHeader},
{0x573c144,"winmm_waveInReset",imp_winmm_waveInReset},
{0x573c148,"winmm_waveOutGetDevCapsW",imp_winmm_waveOutGetDevCapsW},
{0x573c14c,"winmm_waveInGetNumDevs",imp_winmm_waveInGetNumDevs},
{0x573c150,"winmm_waveOutGetNumDevs",imp_winmm_waveOutGetNumDevs},
{0x573c154,"winmm_waveOutWrite",imp_winmm_waveOutWrite},
{0x573c158,"winmm_waveInPrepareHeader",imp_winmm_waveInPrepareHeader},
{0x573c15c,"winmm_waveInClose",imp_winmm_waveInClose},
{0x573c160,"winmm_waveInAddBuffer",imp_winmm_waveInAddBuffer},
{0x573c164,"winmm_timeSetEvent",imp_winmm_timeSetEvent},
{0x573c168,"winmm_waveOutGetPosition",imp_winmm_waveOutGetPosition},
{0x573c16c,"winmm_timeBeginPeriod",imp_winmm_timeBeginPeriod},
{0x573c170,"winmm_timeGetTime",imp_winmm_timeGetTime},
{0x573c174,"winmm_timeKillEvent",imp_winmm_timeKillEvent},
{0x573c178,"winmm_waveInStart",imp_winmm_waveInStart},
{0x573c17c,"winmm_timeEndPeriod",imp_winmm_timeEndPeriod},
{0x573c180,"winmm_timeGetDevCaps",imp_winmm_timeGetDevCaps},
{0x573c188,"mfplat_MFTEnumEx",imp_mfplat_MFTEnumEx},
{0x573c18c,"mfplat_MFCreateSample",imp_mfplat_MFCreateSample},
{0x573c190,"mfplat_MFCreateMediaType",imp_mfplat_MFCreateMediaType},
{0x573c194,"mfplat_MFCreateAlignedMemoryBuffer",imp_mfplat_MFCreateAlignedMemoryBuffer},
{0x573c198,"mfplat_MFCreateMemoryBuffer",imp_mfplat_MFCreateMemoryBuffer},
{0x573c1a0,"shell32_ShellExecuteA",imp_shell32_ShellExecuteA},
{0x573c1a4,"shell32_ShellExecuteW",imp_shell32_ShellExecuteW},
{0x573c1a8,"shell32_SHQueryUserNotificationState",imp_shell32_SHQueryUserNotificationState},
{0x573c1ac,"shell32_SHGetFolderPathAndSubDirW",imp_shell32_SHGetFolderPathAndSubDirW},
{0x573c1b0,"shell32_SHGetFolderPathW",imp_shell32_SHGetFolderPathW},
{0x573c1b4,"shell32_SHGetKnownFolderPath",imp_shell32_SHGetKnownFolderPath},
{0x573c1bc,"ws2_32_WSACloseEvent",imp_ws2_32_WSACloseEvent},
{0x573c1c0,"ws2_32_WSAWaitForMultipleEvents",imp_ws2_32_WSAWaitForMultipleEvents},
{0x573c1c4,"ws2_32_getnameinfo",imp_ws2_32_getnameinfo},
{0x573c1c8,"ws2_32_WSAIoctl",imp_ws2_32_WSAIoctl},
{0x573c1cc,"ws2_32_5",imp_ws2_32_5},
{0x573c1d0,"ws2_32_4",imp_ws2_32_4},
{0x573c1d4,"ws2_32_WSAEnumNetworkEvents",imp_ws2_32_WSAEnumNetworkEvents},
{0x573c1d8,"ws2_32_10",imp_ws2_32_10},
{0x573c1dc,"ws2_32_1",imp_ws2_32_1},
{0x573c1e0,"ws2_32_16",imp_ws2_32_16},
{0x573c1e4,"ws2_32_22",imp_ws2_32_22},
{0x573c1e8,"ws2_32_13",imp_ws2_32_13},
{0x573c1ec,"ws2_32_112",imp_ws2_32_112},
{0x573c1f0,"ws2_32_57",imp_ws2_32_57},
{0x573c1f4,"ws2_32_111",imp_ws2_32_111},
{0x573c1f8,"ws2_32_6",imp_ws2_32_6},
{0x573c1fc,"ws2_32_20",imp_ws2_32_20},
{0x573c200,"ws2_32_WSACreateEvent",imp_ws2_32_WSACreateEvent},
{0x573c204,"ws2_32_151",imp_ws2_32_151},
{0x573c208,"ws2_32_18",imp_ws2_32_18},
{0x573c20c,"ws2_32_19",imp_ws2_32_19},
{0x573c210,"ws2_32_3",imp_ws2_32_3},
{0x573c214,"ws2_32_23",imp_ws2_32_23},
{0x573c218,"ws2_32_2",imp_ws2_32_2},
{0x573c21c,"ws2_32_21",imp_ws2_32_21},
{0x573c220,"ws2_32_116",imp_ws2_32_116},
{0x573c224,"ws2_32_115",imp_ws2_32_115},
{0x573c228,"ws2_32_inet_pton",imp_ws2_32_inet_pton},
{0x573c22c,"ws2_32_freeaddrinfo",imp_ws2_32_freeaddrinfo},
{0x573c230,"ws2_32_getaddrinfo",imp_ws2_32_getaddrinfo},
{0x573c234,"ws2_32_inet_ntop",imp_ws2_32_inet_ntop},
{0x573c238,"ws2_32_8",imp_ws2_32_8},
{0x573c23c,"ws2_32_14",imp_ws2_32_14},
{0x573c240,"ws2_32_9",imp_ws2_32_9},
{0x573c244,"ws2_32_15",imp_ws2_32_15},
{0x573c248,"ws2_32_WSASetEvent",imp_ws2_32_WSASetEvent},
{0x573c24c,"ws2_32_17",imp_ws2_32_17},
{0x573c250,"ws2_32_WSAEventSelect",imp_ws2_32_WSAEventSelect},
{0x573c254,"ws2_32_7",imp_ws2_32_7},
{0x573c258,"ws2_32_WSAResetEvent",imp_ws2_32_WSAResetEvent},
{0x573c260,"crypt32_CertDuplicateCertificateContext",imp_crypt32_CertDuplicateCertificateContext},
{0x573c264,"crypt32_CryptProtectData",imp_crypt32_CryptProtectData},
{0x573c268,"crypt32_CertEnumCertificatesInStore",imp_crypt32_CertEnumCertificatesInStore},
{0x573c26c,"crypt32_CertOpenStore",imp_crypt32_CertOpenStore},
{0x573c270,"crypt32_CryptUnprotectData",imp_crypt32_CryptUnprotectData},
{0x573c274,"crypt32_CryptDecodeObjectEx",imp_crypt32_CryptDecodeObjectEx},
{0x573c278,"crypt32_CryptStringToBinaryA",imp_crypt32_CryptStringToBinaryA},
{0x573c27c,"crypt32_CertFindCertificateInStore",imp_crypt32_CertFindCertificateInStore},
{0x573c280,"crypt32_CertFreeCertificateContext",imp_crypt32_CertFreeCertificateContext},
{0x573c284,"crypt32_CertCloseStore",imp_crypt32_CertCloseStore},
{0x573c288,"crypt32_CertGetCertificateContextProperty",imp_crypt32_CertGetCertificateContextProperty},
{0x573c290,"dbghelp_SymFromAddrW",imp_dbghelp_SymFromAddrW},
{0x573c294,"dbghelp_SymInitialize",imp_dbghelp_SymInitialize},
{0x573c298,"dbghelp_SymGetLineFromAddrW64",imp_dbghelp_SymGetLineFromAddrW64},
{0x573c29c,"dbghelp_MiniDumpWriteDump",imp_dbghelp_MiniDumpWriteDump},
{0x573c2a4,"kernel32_GetStringTypeW",imp_kernel32_GetStringTypeW},
{0x573c2a8,"kernel32_IsProcessorFeaturePresent",imp_kernel32_IsProcessorFeaturePresent},
{0x573c2ac,"kernel32_InterlockedPushEntrySList",imp_kernel32_InterlockedPushEntrySList},
{0x573c2b0,"kernel32_InterlockedPopEntrySList",imp_kernel32_InterlockedPopEntrySList},
{0x573c2b4,"kernel32_InitializeSListHead",imp_kernel32_InitializeSListHead},
{0x573c2b8,"kernel32_EncodePointer",imp_kernel32_EncodePointer},
{0x573c2bc,"kernel32_SleepConditionVariableSRW",imp_kernel32_SleepConditionVariableSRW},
{0x573c2c0,"kernel32_FindFirstFileExW",imp_kernel32_FindFirstFileExW},
{0x573c2c4,"kernel32_GetFileInformationByHandleEx",imp_kernel32_GetFileInformationByHandleEx},
{0x573c2c8,"kernel32_LCMapStringEx",imp_kernel32_LCMapStringEx},
{0x573c2cc,"kernel32_GetCPInfo",imp_kernel32_GetCPInfo},
{0x573c2d0,"kernel32_GetLocaleInfoEx",imp_kernel32_GetLocaleInfoEx},
{0x573c2d4,"kernel32_CreateEventW",imp_kernel32_CreateEventW},
{0x573c2d8,"kernel32_UnhandledExceptionFilter",imp_kernel32_UnhandledExceptionFilter},
{0x573c2dc,"kernel32_GetStartupInfoW",imp_kernel32_GetStartupInfoW},
{0x573c2e0,"kernel32_RtlUnwind",imp_kernel32_RtlUnwind},
{0x573c2e4,"kernel32_InitializeCriticalSectionEx",imp_kernel32_InitializeCriticalSectionEx},
{0x573c2e8,"kernel32_GetLastError",imp_kernel32_GetLastError},
{0x573c2ec,"kernel32_RaiseException",imp_kernel32_RaiseException},
{0x573c2f0,"kernel32_DecodePointer",imp_kernel32_DecodePointer},
{0x573c2f4,"kernel32_DeleteCriticalSection",imp_kernel32_DeleteCriticalSection},
{0x573c2f8,"kernel32_GetTickCount",imp_kernel32_GetTickCount},
{0x573c2fc,"kernel32_WideCharToMultiByte",imp_kernel32_WideCharToMultiByte},
{0x573c300,"kernel32_MultiByteToWideChar",imp_kernel32_MultiByteToWideChar},
{0x573c304,"kernel32_HeapSize",imp_kernel32_HeapSize},
{0x573c308,"kernel32_HeapReAlloc",imp_kernel32_HeapReAlloc},
{0x573c30c,"kernel32_HeapFree",imp_kernel32_HeapFree},
{0x573c310,"kernel32_HeapAlloc",imp_kernel32_HeapAlloc},
{0x573c314,"kernel32_GetProcessHeap",imp_kernel32_GetProcessHeap},
{0x573c318,"kernel32_HeapDestroy",imp_kernel32_HeapDestroy},
{0x573c31c,"kernel32_FormatMessageW",imp_kernel32_FormatMessageW},
{0x573c320,"kernel32_CloseHandle",imp_kernel32_CloseHandle},
{0x573c324,"kernel32_GetModuleHandleW",imp_kernel32_GetModuleHandleW},
{0x573c328,"kernel32_GetProcAddress",imp_kernel32_GetProcAddress},
{0x573c32c,"kernel32_GetModuleFileNameW",imp_kernel32_GetModuleFileNameW},
{0x573c330,"kernel32_GetModuleFileNameA",imp_kernel32_GetModuleFileNameA},
{0x573c334,"kernel32_WaitForSingleObject",imp_kernel32_WaitForSingleObject},
{0x573c338,"kernel32_FormatMessageA",imp_kernel32_FormatMessageA},
{0x573c33c,"kernel32_GetSystemTimeAsFileTime",imp_kernel32_GetSystemTimeAsFileTime},
{0x573c340,"kernel32_MulDiv",imp_kernel32_MulDiv},
{0x573c344,"kernel32_LeaveCriticalSection",imp_kernel32_LeaveCriticalSection},
{0x573c348,"kernel32_ReleaseMutex",imp_kernel32_ReleaseMutex},
{0x573c34c,"kernel32_ReleaseSemaphore",imp_kernel32_ReleaseSemaphore},
{0x573c350,"kernel32_EnterCriticalSection",imp_kernel32_EnterCriticalSection},
{0x573c354,"kernel32_WaitForSingleObjectEx",imp_kernel32_WaitForSingleObjectEx},
{0x573c358,"kernel32_GetModuleHandleExW",imp_kernel32_GetModuleHandleExW},
{0x573c35c,"kernel32_DebugBreak",imp_kernel32_DebugBreak},
{0x573c360,"kernel32_IsDebuggerPresent",imp_kernel32_IsDebuggerPresent},
{0x573c364,"kernel32_OutputDebugStringW",imp_kernel32_OutputDebugStringW},
{0x573c368,"kernel32_SetLastError",imp_kernel32_SetLastError},
{0x573c36c,"kernel32_SetEvent",imp_kernel32_SetEvent},
{0x573c370,"kernel32_ResetEvent",imp_kernel32_ResetEvent},
{0x573c374,"kernel32_GlobalAlloc",imp_kernel32_GlobalAlloc},
{0x573c378,"kernel32_GlobalLock",imp_kernel32_GlobalLock},
{0x573c37c,"kernel32_OpenSemaphoreW",imp_kernel32_OpenSemaphoreW},
{0x573c380,"kernel32_CreateEventA",imp_kernel32_CreateEventA},
{0x573c384,"kernel32_UnmapViewOfFile",imp_kernel32_UnmapViewOfFile},
{0x573c388,"kernel32_GetTempPathW",imp_kernel32_GetTempPathW},
{0x573c38c,"kernel32_GetSystemTime",imp_kernel32_GetSystemTime},
{0x573c390,"kernel32_SystemTimeToFileTime",imp_kernel32_SystemTimeToFileTime},
{0x573c394,"kernel32_FindFirstFileW",imp_kernel32_FindFirstFileW},
{0x573c398,"kernel32_DeleteFileW",imp_kernel32_DeleteFileW},
{0x573c39c,"kernel32_FindNextFileW",imp_kernel32_FindNextFileW},
{0x573c3a0,"kernel32_CreateFileMappingA",imp_kernel32_CreateFileMappingA},
{0x573c3a4,"kernel32_MapViewOfFile",imp_kernel32_MapViewOfFile},
{0x573c3a8,"kernel32_GetUserGeoID",imp_kernel32_GetUserGeoID},
{0x573c3ac,"kernel32_GetGeoInfoA",imp_kernel32_GetGeoInfoA},
{0x573c3b0,"kernel32_GetModuleHandleA",imp_kernel32_GetModuleHandleA},
{0x573c3b4,"kernel32_SetCurrentDirectoryW",imp_kernel32_SetCurrentDirectoryW},
{0x573c3b8,"kernel32_OutputDebugStringA",imp_kernel32_OutputDebugStringA},
{0x573c3bc,"kernel32_WaitForMultipleObjects",imp_kernel32_WaitForMultipleObjects},
{0x573c3c0,"kernel32_OpenEventA",imp_kernel32_OpenEventA},
{0x573c3c4,"kernel32_LoadResource",imp_kernel32_LoadResource},
{0x573c3c8,"kernel32_LockResource",imp_kernel32_LockResource},
{0x573c3cc,"kernel32_GlobalUnlock",imp_kernel32_GlobalUnlock},
{0x573c3d0,"kernel32_GlobalHandle",imp_kernel32_GlobalHandle},
{0x573c3d4,"kernel32_GlobalFree",imp_kernel32_GlobalFree},
{0x573c3d8,"kernel32_FindResourceA",imp_kernel32_FindResourceA},
{0x573c3dc,"kernel32_lstrcmpA",imp_kernel32_lstrcmpA},
{0x573c3e0,"kernel32_GetCurrentProcessId",imp_kernel32_GetCurrentProcessId},
{0x573c3e4,"kernel32_CreateMutexExW",imp_kernel32_CreateMutexExW},
{0x573c3e8,"kernel32_CreateSemaphoreExW",imp_kernel32_CreateSemaphoreExW},
{0x573c3ec,"kernel32_GetCurrentThreadId",imp_kernel32_GetCurrentThreadId},
{0x573c3f0,"kernel32_Sleep",imp_kernel32_Sleep},
{0x573c3f4,"kernel32_LocalAlloc",imp_kernel32_LocalAlloc},
{0x573c3f8,"kernel32_LocalFree",imp_kernel32_LocalFree},
{0x573c3fc,"kernel32_GetTickCount64",imp_kernel32_GetTickCount64},
{0x573c400,"kernel32_VirtualProtect",imp_kernel32_VirtualProtect},
{0x573c404,"kernel32_FreeLibrary",imp_kernel32_FreeLibrary},
{0x573c408,"kernel32_lstrcmpiA",imp_kernel32_lstrcmpiA},
{0x573c40c,"kernel32_IsDBCSLeadByte",imp_kernel32_IsDBCSLeadByte},
{0x573c410,"kernel32_SizeofResource",imp_kernel32_SizeofResource},
{0x573c414,"kernel32_LoadLibraryExA",imp_kernel32_LoadLibraryExA},
{0x573c418,"kernel32_ExitProcess",imp_kernel32_ExitProcess},
{0x573c41c,"kernel32_FindResourceExA",imp_kernel32_FindResourceExA},
{0x573c420,"kernel32_FindResourceW",imp_kernel32_FindResourceW},
{0x573c424,"kernel32_VirtualAlloc",imp_kernel32_VirtualAlloc},
{0x573c428,"kernel32_VirtualFree",imp_kernel32_VirtualFree},
{0x573c42c,"kernel32_CreateFileA",imp_kernel32_CreateFileA},
{0x573c430,"kernel32_GetCurrentProcess",imp_kernel32_GetCurrentProcess},
{0x573c434,"kernel32_WriteFile",imp_kernel32_WriteFile},
{0x573c438,"kernel32_OpenThread",imp_kernel32_OpenThread},
{0x573c43c,"kernel32_SuspendThread",imp_kernel32_SuspendThread},
{0x573c440,"kernel32_GetThreadContext",imp_kernel32_GetThreadContext},
{0x573c444,"kernel32_ResumeThread",imp_kernel32_ResumeThread},
{0x573c448,"kernel32_TerminateProcess",imp_kernel32_TerminateProcess},
{0x573c44c,"kernel32_LoadLibraryA",imp_kernel32_LoadLibraryA},
{0x573c450,"kernel32_WriteProcessMemory",imp_kernel32_WriteProcessMemory},
{0x573c454,"kernel32_SetUnhandledExceptionFilter",imp_kernel32_SetUnhandledExceptionFilter},
{0x573c458,"kernel32_SetErrorMode",imp_kernel32_SetErrorMode},
{0x573c45c,"kernel32_CreateProcessA",imp_kernel32_CreateProcessA},
{0x573c460,"kernel32_GetWindowsDirectoryW",imp_kernel32_GetWindowsDirectoryW},
{0x573c464,"kernel32_K32EnumProcessModules",imp_kernel32_K32EnumProcessModules},
{0x573c468,"kernel32_K32GetModuleFileNameExW",imp_kernel32_K32GetModuleFileNameExW},
{0x573c46c,"kernel32_InitializeCriticalSection",imp_kernel32_InitializeCriticalSection},
{0x573c470,"kernel32_SetThreadPriority",imp_kernel32_SetThreadPriority},
{0x573c474,"kernel32_DuplicateHandle",imp_kernel32_DuplicateHandle},
{0x573c478,"kernel32_CreateSemaphoreA",imp_kernel32_CreateSemaphoreA},
{0x573c47c,"kernel32_GetSystemInfo",imp_kernel32_GetSystemInfo},
{0x573c480,"kernel32_CreateThread",imp_kernel32_CreateThread},
{0x573c484,"kernel32_lstrlenW",imp_kernel32_lstrlenW},
{0x573c488,"kernel32_GetACP",imp_kernel32_GetACP},
{0x573c48c,"kernel32_GetExitCodeThread",imp_kernel32_GetExitCodeThread},
{0x573c490,"kernel32_GetVersionExA",imp_kernel32_GetVersionExA},
{0x573c494,"kernel32_GetLocalTime",imp_kernel32_GetLocalTime},
{0x573c498,"kernel32_CreateFileW",imp_kernel32_CreateFileW},
{0x573c49c,"kernel32_DeleteFileA",imp_kernel32_DeleteFileA},
{0x573c4a0,"kernel32_FindResourceExW",imp_kernel32_FindResourceExW},
{0x573c4a4,"kernel32_FindFirstFileA",imp_kernel32_FindFirstFileA},
{0x573c4a8,"kernel32_FileTimeToSystemTime",imp_kernel32_FileTimeToSystemTime},
{0x573c4ac,"kernel32_FindNextFileA",imp_kernel32_FindNextFileA},
{0x573c4b0,"kernel32_CompareFileTime",imp_kernel32_CompareFileTime},
{0x573c4b4,"kernel32_GetShortPathNameW",imp_kernel32_GetShortPathNameW},
{0x573c4b8,"kernel32_VerSetConditionMask",imp_kernel32_VerSetConditionMask},
{0x573c4bc,"kernel32_VerifyVersionInfoW",imp_kernel32_VerifyVersionInfoW},
{0x573c4c0,"kernel32_IsWow64Process",imp_kernel32_IsWow64Process},
{0x573c4c4,"kernel32_LoadLibraryW",imp_kernel32_LoadLibraryW},
{0x573c4c8,"kernel32_CreateToolhelp32Snapshot",imp_kernel32_CreateToolhelp32Snapshot},
{0x573c4cc,"kernel32_Module32FirstW",imp_kernel32_Module32FirstW},
{0x573c4d0,"kernel32_Module32NextW",imp_kernel32_Module32NextW},
{0x573c4d4,"kernel32_WaitForMultipleObjectsEx",imp_kernel32_WaitForMultipleObjectsEx},
{0x573c4d8,"kernel32_GetLocaleInfoW",imp_kernel32_GetLocaleInfoW},
{0x573c4dc,"kernel32_LCMapStringW",imp_kernel32_LCMapStringW},
{0x573c4e0,"kernel32_VirtualQuery",imp_kernel32_VirtualQuery},
{0x573c4e4,"kernel32_Process32First",imp_kernel32_Process32First},
{0x573c4e8,"kernel32_K32GetProcessImageFileNameA",imp_kernel32_K32GetProcessImageFileNameA},
{0x573c4ec,"kernel32_OpenProcess",imp_kernel32_OpenProcess},
{0x573c4f0,"kernel32_Process32Next",imp_kernel32_Process32Next},
{0x573c4f4,"kernel32_QueryFullProcessImageNameW",imp_kernel32_QueryFullProcessImageNameW},
{0x573c4f8,"kernel32_K32GetProcessMemoryInfo",imp_kernel32_K32GetProcessMemoryInfo},
{0x573c4fc,"kernel32_GetCurrentProcessorNumber",imp_kernel32_GetCurrentProcessorNumber},
{0x573c500,"kernel32_GlobalMemoryStatusEx",imp_kernel32_GlobalMemoryStatusEx},
{0x573c504,"kernel32_GetProcessTimes",imp_kernel32_GetProcessTimes},
{0x573c508,"kernel32_SwitchToThread",imp_kernel32_SwitchToThread},
{0x573c50c,"kernel32_QueryPerformanceFrequency",imp_kernel32_QueryPerformanceFrequency},
{0x573c510,"kernel32_QueryPerformanceCounter",imp_kernel32_QueryPerformanceCounter},
{0x573c514,"kernel32_SetWaitableTimer",imp_kernel32_SetWaitableTimer},
{0x573c518,"kernel32_TlsSetValue",imp_kernel32_TlsSetValue},
{0x573c51c,"kernel32_GetLogicalProcessorInformation",imp_kernel32_GetLogicalProcessorInformation},
{0x573c520,"kernel32_TlsAlloc",imp_kernel32_TlsAlloc},
{0x573c524,"kernel32_CreateWaitableTimerA",imp_kernel32_CreateWaitableTimerA},
{0x573c528,"kernel32_TlsGetValue",imp_kernel32_TlsGetValue},
{0x573c52c,"kernel32_TlsFree",imp_kernel32_TlsFree},
{0x573c530,"kernel32_CreateDirectoryW",imp_kernel32_CreateDirectoryW},
{0x573c534,"kernel32_GetFullPathNameW",imp_kernel32_GetFullPathNameW},
{0x573c538,"kernel32_DeviceIoControl",imp_kernel32_DeviceIoControl},
{0x573c53c,"kernel32_RemoveDirectoryW",imp_kernel32_RemoveDirectoryW},
{0x573c540,"kernel32_SetFileTime",imp_kernel32_SetFileTime},
{0x573c544,"kernel32_SetEndOfFile",imp_kernel32_SetEndOfFile},
{0x573c548,"kernel32_FindClose",imp_kernel32_FindClose},
{0x573c54c,"kernel32_GetFileAttributesW",imp_kernel32_GetFileAttributesW},
{0x573c550,"kernel32_GetFileInformationByHandle",imp_kernel32_GetFileInformationByHandle},
{0x573c554,"kernel32_GetFileAttributesExW",imp_kernel32_GetFileAttributesExW},
{0x573c558,"kernel32_GetDiskFreeSpaceExW",imp_kernel32_GetDiskFreeSpaceExW},
{0x573c55c,"kernel32_GetCurrentDirectoryW",imp_kernel32_GetCurrentDirectoryW},
{0x573c560,"kernel32_SetFilePointerEx",imp_kernel32_SetFilePointerEx},
{0x573c564,"kernel32_MoveFileExW",imp_kernel32_MoveFileExW},
{0x573c568,"kernel32_GetFileTime",imp_kernel32_GetFileTime},
{0x573c56c,"kernel32_AreFileApisANSI",imp_kernel32_AreFileApisANSI},
{0x573c570,"kernel32_CompareStringW",imp_kernel32_CompareStringW},
{0x573c574,"kernel32_FlushInstructionCache",imp_kernel32_FlushInstructionCache},
{0x573c578,"kernel32_GetEnvironmentVariableA",imp_kernel32_GetEnvironmentVariableA},
{0x573c57c,"kernel32_LoadLibraryExW",imp_kernel32_LoadLibraryExW},
{0x573c580,"kernel32_OpenEventW",imp_kernel32_OpenEventW},
{0x573c584,"kernel32_CompareStringEx",imp_kernel32_CompareStringEx},
{0x573c588,"kernel32_GetEnvironmentVariableW",imp_kernel32_GetEnvironmentVariableW},
{0x573c58c,"kernel32_FreeConsole",imp_kernel32_FreeConsole},
{0x573c590,"kernel32_GetProcessAffinityMask",imp_kernel32_GetProcessAffinityMask},
{0x573c594,"kernel32_ReadFile",imp_kernel32_ReadFile},
{0x573c598,"kernel32_TryEnterCriticalSection",imp_kernel32_TryEnterCriticalSection},
{0x573c59c,"kernel32_GetFileSizeEx",imp_kernel32_GetFileSizeEx},
{0x573c5a0,"kernel32_GetStdHandle",imp_kernel32_GetStdHandle},
{0x573c5a4,"kernel32_InitializeCriticalSectionAndSpinCount",imp_kernel32_InitializeCriticalSectionAndSpinCount},
{0x573c5a8,"kernel32_SetFilePointer",imp_kernel32_SetFilePointer},
{0x573c5ac,"kernel32_AttachConsole",imp_kernel32_AttachConsole},
{0x573c5b0,"kernel32_WriteConsoleW",imp_kernel32_WriteConsoleW},
{0x573c5b4,"kernel32_CreateSemaphoreW",imp_kernel32_CreateSemaphoreW},
{0x573c5b8,"kernel32_CancelIo",imp_kernel32_CancelIo},
{0x573c5bc,"kernel32_GetOverlappedResult",imp_kernel32_GetOverlappedResult},
{0x573c5c0,"kernel32_lstrcpyW",imp_kernel32_lstrcpyW},
{0x573c5c4,"kernel32_QueueUserAPC",imp_kernel32_QueueUserAPC},
{0x573c5c8,"kernel32_lstrcpynW",imp_kernel32_lstrcpynW},
{0x573c5cc,"kernel32_InitializeSRWLock",imp_kernel32_InitializeSRWLock},
{0x573c5d0,"kernel32_ReleaseSRWLockExclusive",imp_kernel32_ReleaseSRWLockExclusive},
{0x573c5d4,"kernel32_AcquireSRWLockExclusive",imp_kernel32_AcquireSRWLockExclusive},
{0x573c5d8,"kernel32_ReleaseSRWLockShared",imp_kernel32_ReleaseSRWLockShared},
{0x573c5dc,"kernel32_AcquireSRWLockShared",imp_kernel32_AcquireSRWLockShared},
{0x573c5e0,"kernel32_GetTempPathA",imp_kernel32_GetTempPathA},
{0x573c5e4,"kernel32_SetThreadContext",imp_kernel32_SetThreadContext},
{0x573c5e8,"kernel32_InitializeConditionVariable",imp_kernel32_InitializeConditionVariable},
{0x573c5ec,"kernel32_WakeConditionVariable",imp_kernel32_WakeConditionVariable},
{0x573c5f0,"kernel32_SleepConditionVariableCS",imp_kernel32_SleepConditionVariableCS},
{0x573c5f4,"kernel32_WakeAllConditionVariable",imp_kernel32_WakeAllConditionVariable},
{0x573c5f8,"kernel32_GetNativeSystemInfo",imp_kernel32_GetNativeSystemInfo},
{0x573c5fc,"kernel32_VerifyVersionInfoA",imp_kernel32_VerifyVersionInfoA},
{0x573c600,"kernel32_SleepEx",imp_kernel32_SleepEx},
{0x573c604,"kernel32_GetConsoleMode",imp_kernel32_GetConsoleMode},
{0x573c608,"kernel32_SetConsoleMode",imp_kernel32_SetConsoleMode},
{0x573c60c,"kernel32_ReadConsoleA",imp_kernel32_ReadConsoleA},
{0x573c610,"kernel32_ReadConsoleW",imp_kernel32_ReadConsoleW},
{0x573c614,"kernel32_SwitchToFiber",imp_kernel32_SwitchToFiber},
{0x573c618,"kernel32_DeleteFiber",imp_kernel32_DeleteFiber},
{0x573c61c,"kernel32_CreateFiber",imp_kernel32_CreateFiber},
{0x573c620,"kernel32_GetFileType",imp_kernel32_GetFileType},
{0x573c624,"kernel32_ConvertFiberToThread",imp_kernel32_ConvertFiberToThread},
{0x573c628,"kernel32_ConvertThreadToFiber",imp_kernel32_ConvertThreadToFiber},
{0x573c62c,"kernel32_RtlCaptureStackBackTrace",imp_kernel32_RtlCaptureStackBackTrace},
{0x573c630,"kernel32_GetCommandLineA",imp_kernel32_GetCommandLineA},
{0x573c634,"kernel32_GetCommandLineW",imp_kernel32_GetCommandLineW},
{0x573c638,"kernel32_SetConsoleCtrlHandler",imp_kernel32_SetConsoleCtrlHandler},
{0x573c63c,"kernel32_ExitThread",imp_kernel32_ExitThread},
{0x573c640,"kernel32_FreeLibraryAndExitThread",imp_kernel32_FreeLibraryAndExitThread},
{0x573c644,"kernel32_SetStdHandle",imp_kernel32_SetStdHandle},
{0x573c648,"kernel32_GetDriveTypeW",imp_kernel32_GetDriveTypeW},
{0x573c64c,"kernel32_SetEnvironmentVariableW",imp_kernel32_SetEnvironmentVariableW},
{0x573c650,"kernel32_PeekNamedPipe",imp_kernel32_PeekNamedPipe},
{0x573c654,"kernel32_SystemTimeToTzSpecificLocalTime",imp_kernel32_SystemTimeToTzSpecificLocalTime},
{0x573c658,"kernel32_GetTimeZoneInformation",imp_kernel32_GetTimeZoneInformation},
{0x573c65c,"kernel32_GetConsoleOutputCP",imp_kernel32_GetConsoleOutputCP},
{0x573c660,"kernel32_GetDateFormatW",imp_kernel32_GetDateFormatW},
{0x573c664,"kernel32_GetTimeFormatW",imp_kernel32_GetTimeFormatW},
{0x573c668,"kernel32_IsValidLocale",imp_kernel32_IsValidLocale},
{0x573c66c,"kernel32_GetUserDefaultLCID",imp_kernel32_GetUserDefaultLCID},
{0x573c670,"kernel32_EnumSystemLocalesW",imp_kernel32_EnumSystemLocalesW},
{0x573c674,"kernel32_FlushFileBuffers",imp_kernel32_FlushFileBuffers},
{0x573c678,"kernel32_HeapQueryInformation",imp_kernel32_HeapQueryInformation},
{0x573c67c,"kernel32_CreateMutexW",imp_kernel32_CreateMutexW},
{0x573c680,"kernel32_IsValidCodePage",imp_kernel32_IsValidCodePage},
{0x573c684,"kernel32_GetOEMCP",imp_kernel32_GetOEMCP},
{0x573c688,"kernel32_GetEnvironmentStringsW",imp_kernel32_GetEnvironmentStringsW},
{0x573c68c,"kernel32_FreeEnvironmentStringsW",imp_kernel32_FreeEnvironmentStringsW},
{0x573c690,"kernel32_CreateFileMappingW",imp_kernel32_CreateFileMappingW},
{0x573c694,"kernel32_GetFileAttributesA",imp_kernel32_GetFileAttributesA},
{0x573c698,"kernel32_CancelIoEx",imp_kernel32_CancelIoEx},
{0x573c69c,"kernel32_ReadDirectoryChangesW",imp_kernel32_ReadDirectoryChangesW},
{0x573c6a0,"kernel32_SetThreadAffinityMask",imp_kernel32_SetThreadAffinityMask},
{0x573c6a4,"kernel32_GetSystemDirectoryA",imp_kernel32_GetSystemDirectoryA},
{0x573c6a8,"kernel32_InitOnceComplete",imp_kernel32_InitOnceComplete},
{0x573c6ac,"kernel32_GetCurrentThread",imp_kernel32_GetCurrentThread},
{0x573c6b0,"kernel32_InitOnceBeginInitialize",imp_kernel32_InitOnceBeginInitialize},
{0x573c6b4,"kernel32_CreateMutexA",imp_kernel32_CreateMutexA},
{0x573c6bc,"user32_GetAsyncKeyState",imp_user32_GetAsyncKeyState},
{0x573c6c0,"user32_GetShellWindow",imp_user32_GetShellWindow},
{0x573c6c4,"user32_SetClipboardData",imp_user32_SetClipboardData},
{0x573c6c8,"user32_EmptyClipboard",imp_user32_EmptyClipboard},
{0x573c6cc,"user32_GetActiveWindow",imp_user32_GetActiveWindow},
{0x573c6d0,"user32_UnregisterDeviceNotification",imp_user32_UnregisterDeviceNotification},
{0x573c6d4,"user32_RegisterDeviceNotificationW",imp_user32_RegisterDeviceNotificationW},
{0x573c6d8,"user32_UnregisterClassW",imp_user32_UnregisterClassW},
{0x573c6dc,"user32_KillTimer",imp_user32_KillTimer},
{0x573c6e0,"user32_PostThreadMessageW",imp_user32_PostThreadMessageW},
{0x573c6e4,"user32_SetTimer",imp_user32_SetTimer},
{0x573c6e8,"user32_RegisterClassW",imp_user32_RegisterClassW},
{0x573c6ec,"user32_GetRawInputDeviceList",imp_user32_GetRawInputDeviceList},
{0x573c6f0,"user32_GetRawInputDeviceInfoA",imp_user32_GetRawInputDeviceInfoA},
{0x573c6f4,"user32_MsgWaitForMultipleObjectsEx",imp_user32_MsgWaitForMultipleObjectsEx},
{0x573c6f8,"user32_EnumWindows",imp_user32_EnumWindows},
{0x573c6fc,"user32_GetWindowInfo",imp_user32_GetWindowInfo},
{0x573c700,"user32_GetProcessWindowStation",imp_user32_GetProcessWindowStation},
{0x573c704,"user32_GetUserObjectInformationW",imp_user32_GetUserObjectInformationW},
{0x573c708,"user32_EnumDisplayDevicesA",imp_user32_EnumDisplayDevicesA},
{0x573c70c,"user32_InvalidateRect",imp_user32_InvalidateRect},
{0x573c710,"user32_GetDesktopWindow",imp_user32_GetDesktopWindow},
{0x573c714,"user32_DestroyAcceleratorTable",imp_user32_DestroyAcceleratorTable},
{0x573c718,"user32_DefWindowProcA",imp_user32_DefWindowProcA},
{0x573c71c,"user32_LoadCursorA",imp_user32_LoadCursorA},
{0x573c720,"user32_CallWindowProcW",imp_user32_CallWindowProcW},
{0x573c724,"user32_CreateDialogIndirectParamA",imp_user32_CreateDialogIndirectParamA},
{0x573c728,"user32_DestroyWindow",imp_user32_DestroyWindow},
{0x573c72c,"user32_IsDialogMessageA",imp_user32_IsDialogMessageA},
{0x573c730,"user32_IsWindow",imp_user32_IsWindow},
{0x573c734,"user32_ShowWindowAsync",imp_user32_ShowWindowAsync},
{0x573c738,"user32_GetWindowRect",imp_user32_GetWindowRect},
{0x573c73c,"user32_GetClientRect",imp_user32_GetClientRect},
{0x573c740,"user32_MapWindowPoints",imp_user32_MapWindowPoints},
{0x573c744,"user32_GetWindow",imp_user32_GetWindow},
{0x573c748,"user32_DefWindowProcW",imp_user32_DefWindowProcW},
{0x573c74c,"user32_SetWindowTextW",imp_user32_SetWindowTextW},
{0x573c750,"user32_MessageBoxW",imp_user32_MessageBoxW},
{0x573c754,"user32_CopyRect",imp_user32_CopyRect},
{0x573c758,"user32_GetMonitorInfoA",imp_user32_GetMonitorInfoA},
{0x573c75c,"user32_GetClassInfoExW",imp_user32_GetClassInfoExW},
{0x573c760,"user32_BeginPaint",imp_user32_BeginPaint},
{0x573c764,"user32_GetDC",imp_user32_GetDC},
{0x573c768,"user32_EndPaint",imp_user32_EndPaint},
{0x573c76c,"user32_ReleaseDC",imp_user32_ReleaseDC},
{0x573c770,"user32_SetWindowLongA",imp_user32_SetWindowLongA},
{0x573c774,"user32_GetWindowLongA",imp_user32_GetWindowLongA},
{0x573c778,"user32_GetParent",imp_user32_GetParent},
{0x573c77c,"user32_GetFocus",imp_user32_GetFocus},
{0x573c780,"user32_CharNextA",imp_user32_CharNextA},
{0x573c784,"user32_UnregisterClassA",imp_user32_UnregisterClassA},
{0x573c788,"user32_OpenClipboard",imp_user32_OpenClipboard},
{0x573c78c,"user32_GetSystemMetrics",imp_user32_GetSystemMetrics},
{0x573c790,"user32_PostThreadMessageA",imp_user32_PostThreadMessageA},
{0x573c794,"user32_PeekMessageA",imp_user32_PeekMessageA},
{0x573c798,"user32_EndDialog",imp_user32_EndDialog},
{0x573c79c,"user32_SetWindowContextHelpId",imp_user32_SetWindowContextHelpId},
{0x573c7a0,"user32_GetKeyboardLayoutNameW",imp_user32_GetKeyboardLayoutNameW},
{0x573c7a4,"user32_EnableWindow",imp_user32_EnableWindow},
{0x573c7a8,"user32_DestroyCursor",imp_user32_DestroyCursor},
{0x573c7ac,"user32_SetCursor",imp_user32_SetCursor},
{0x573c7b0,"user32_SetClassLongA",imp_user32_SetClassLongA},
{0x573c7b4,"user32_GetClassLongA",imp_user32_GetClassLongA},
{0x573c7b8,"user32_PostMessageW",imp_user32_PostMessageW},
{0x573c7bc,"user32_MapVirtualKeyW",imp_user32_MapVirtualKeyW},
{0x573c7c0,"user32_LoadBitmapA",imp_user32_LoadBitmapA},
{0x573c7c4,"user32_SendMessageW",imp_user32_SendMessageW},
{0x573c7c8,"user32_LoadCursorW",imp_user32_LoadCursorW},
{0x573c7cc,"user32_DispatchMessageA",imp_user32_DispatchMessageA},
{0x573c7d0,"user32_CreateIconIndirect",imp_user32_CreateIconIndirect},
{0x573c7d4,"user32_RegisterWindowMessageA",imp_user32_RegisterWindowMessageA},
{0x573c7d8,"user32_GetWindowTextLengthA",imp_user32_GetWindowTextLengthA},
{0x573c7dc,"user32_GetWindowTextA",imp_user32_GetWindowTextA},
{0x573c7e0,"user32_SetWindowTextA",imp_user32_SetWindowTextA},
{0x573c7e4,"user32_IsChild",imp_user32_IsChild},
{0x573c7e8,"user32_SetFocus",imp_user32_SetFocus},
{0x573c7ec,"user32_GetDlgItem",imp_user32_GetDlgItem},
{0x573c7f0,"user32_SendMessageA",imp_user32_SendMessageA},
{0x573c7f4,"user32_GetClassNameA",imp_user32_GetClassNameA},
{0x573c7f8,"user32_GetSysColor",imp_user32_GetSysColor},
{0x573c7fc,"user32_RedrawWindow",imp_user32_RedrawWindow},
{0x573c800,"user32_GetClassInfoExA",imp_user32_GetClassInfoExA},
{0x573c804,"user32_CreateWindowExA",imp_user32_CreateWindowExA},
{0x573c808,"user32_CreateAcceleratorTableA",imp_user32_CreateAcceleratorTableA},
{0x573c80c,"user32_ClientToScreen",imp_user32_ClientToScreen},
{0x573c810,"user32_CallWindowProcA",imp_user32_CallWindowProcA},
{0x573c814,"user32_SetForegroundWindow",imp_user32_SetForegroundWindow},
{0x573c818,"user32_SetRectEmpty",imp_user32_SetRectEmpty},
{0x573c81c,"user32_GetWindowThreadProcessId",imp_user32_GetWindowThreadProcessId},
{0x573c820,"user32_MonitorFromWindow",imp_user32_MonitorFromWindow},
{0x573c824,"user32_ScreenToClient",imp_user32_ScreenToClient},
{0x573c828,"user32_MoveWindow",imp_user32_MoveWindow},
{0x573c82c,"user32_SetCapture",imp_user32_SetCapture},
{0x573c830,"user32_MapDialogRect",imp_user32_MapDialogRect},
{0x573c834,"user32_MessageBoxA",imp_user32_MessageBoxA},
{0x573c838,"user32_SetWindowPlacement",imp_user32_SetWindowPlacement},
{0x573c83c,"user32_ChangeDisplaySettingsExA",imp_user32_ChangeDisplaySettingsExA},
{0x573c840,"user32_EnumDisplaySettingsExA",imp_user32_EnumDisplaySettingsExA},
{0x573c844,"user32_GetWindowPlacement",imp_user32_GetWindowPlacement},
{0x573c848,"user32_RealGetWindowClassA",imp_user32_RealGetWindowClassA},
{0x573c84c,"user32_SetWindowRgn",imp_user32_SetWindowRgn},
{0x573c850,"user32_LoadIconA",imp_user32_LoadIconA},
{0x573c854,"user32_DispatchMessageW",imp_user32_DispatchMessageW},
{0x573c858,"user32_TranslateMessage",imp_user32_TranslateMessage},
{0x573c85c,"user32_UpdateWindow",imp_user32_UpdateWindow},
{0x573c860,"user32_ShowWindow",imp_user32_ShowWindow},
{0x573c864,"user32_RegisterTouchWindow",imp_user32_RegisterTouchWindow},
{0x573c868,"user32_CreateWindowExW",imp_user32_CreateWindowExW},
{0x573c86c,"user32_LoadStringW",imp_user32_LoadStringW},
{0x573c870,"user32_GetMessageW",imp_user32_GetMessageW},
{0x573c874,"user32_PeekMessageW",imp_user32_PeekMessageW},
{0x573c878,"user32_RegisterClassExW",imp_user32_RegisterClassExW},
{0x573c87c,"user32_LoadIconW",imp_user32_LoadIconW},
{0x573c880,"user32_PostQuitMessage",imp_user32_PostQuitMessage},
{0x573c884,"user32_RegisterWindowMessageW",imp_user32_RegisterWindowMessageW},
{0x573c888,"user32_GetDoubleClickTime",imp_user32_GetDoubleClickTime},
{0x573c88c,"user32_GetCursorPos",imp_user32_GetCursorPos},
{0x573c890,"user32_MapVirtualKeyA",imp_user32_MapVirtualKeyA},
{0x573c894,"user32_MapVirtualKeyExA",imp_user32_MapVirtualKeyExA},
{0x573c898,"user32_GetRawInputData",imp_user32_GetRawInputData},
{0x573c89c,"user32_TrackMouseEvent",imp_user32_TrackMouseEvent},
{0x573c8a0,"user32_GetForegroundWindow",imp_user32_GetForegroundWindow},
{0x573c8a4,"user32_CloseTouchInputHandle",imp_user32_CloseTouchInputHandle},
{0x573c8a8,"user32_GetTouchInputInfo",imp_user32_GetTouchInputInfo},
{0x573c8ac,"user32_PtInRect",imp_user32_PtInRect},
{0x573c8b0,"user32_WindowFromPoint",imp_user32_WindowFromPoint},
{0x573c8b4,"user32_SetRect",imp_user32_SetRect},
{0x573c8b8,"user32_ClipCursor",imp_user32_ClipCursor},
{0x573c8bc,"user32_CloseClipboard",imp_user32_CloseClipboard},
{0x573c8c0,"user32_GetClipboardData",imp_user32_GetClipboardData},
{0x573c8c4,"user32_ActivateKeyboardLayout",imp_user32_ActivateKeyboardLayout},
{0x573c8c8,"user32_UnloadKeyboardLayout",imp_user32_UnloadKeyboardLayout},
{0x573c8cc,"user32_RegisterRawInputDevices",imp_user32_RegisterRawInputDevices},
{0x573c8d0,"user32_LoadKeyboardLayoutA",imp_user32_LoadKeyboardLayoutA},
{0x573c8d4,"user32_GetKeyboardLayout",imp_user32_GetKeyboardLayout},
{0x573c8d8,"user32_PostMessageA",imp_user32_PostMessageA},
{0x573c8dc,"user32_GetKeyboardLayoutList",imp_user32_GetKeyboardLayoutList},
{0x573c8e0,"user32_ReleaseCapture",imp_user32_ReleaseCapture},
{0x573c8e4,"user32_FillRect",imp_user32_FillRect},
{0x573c8e8,"user32_InvalidateRgn",imp_user32_InvalidateRgn},
{0x573c8ec,"user32_RegisterClassExA",imp_user32_RegisterClassExA},
{0x573c8f0,"user32_SetWindowPos",imp_user32_SetWindowPos},
{0x573c8f8,"gdi32_CreateRoundRectRgn",imp_gdi32_CreateRoundRectRgn},
{0x573c8fc,"gdi32_CreateFontW",imp_gdi32_CreateFontW},
{0x573c900,"gdi32_ChoosePixelFormat",imp_gdi32_ChoosePixelFormat},
{0x573c904,"gdi32_SetPixelFormat",imp_gdi32_SetPixelFormat},
{0x573c908,"gdi32_SwapBuffers",imp_gdi32_SwapBuffers},
{0x573c90c,"gdi32_SetBkColor",imp_gdi32_SetBkColor},
{0x573c910,"gdi32_SetTextColor",imp_gdi32_SetTextColor},
{0x573c914,"gdi32_GetDeviceCaps",imp_gdi32_GetDeviceCaps},
{0x573c918,"gdi32_FillRgn",imp_gdi32_FillRgn},
{0x573c91c,"gdi32_CombineRgn",imp_gdi32_CombineRgn},
{0x573c920,"gdi32_CreateRectRgnIndirect",imp_gdi32_CreateRectRgnIndirect},
{0x573c924,"gdi32_CreateBitmap",imp_gdi32_CreateBitmap},
{0x573c928,"gdi32_CreateDIBSection",imp_gdi32_CreateDIBSection},
{0x573c92c,"gdi32_CreateSolidBrush",imp_gdi32_CreateSolidBrush},
{0x573c930,"gdi32_CreateCompatibleDC",imp_gdi32_CreateCompatibleDC},
{0x573c934,"gdi32_GetObjectA",imp_gdi32_GetObjectA},
{0x573c938,"gdi32_GetStockObject",imp_gdi32_GetStockObject},
{0x573c93c,"gdi32_DeleteDC",imp_gdi32_DeleteDC},
{0x573c940,"gdi32_BitBlt",imp_gdi32_BitBlt},
{0x573c944,"gdi32_DeleteObject",imp_gdi32_DeleteObject},
{0x573c948,"gdi32_CreateCompatibleBitmap",imp_gdi32_CreateCompatibleBitmap},
{0x573c94c,"gdi32_SelectObject",imp_gdi32_SelectObject},
{0x573c954,"ole32_CoTaskMemAlloc",imp_ole32_CoTaskMemAlloc},
{0x573c958,"ole32_CoCreateInstance",imp_ole32_CoCreateInstance},
{0x573c95c,"ole32_CoTaskMemFree",imp_ole32_CoTaskMemFree},
{0x573c960,"ole32_CoCreateGuid",imp_ole32_CoCreateGuid},
{0x573c964,"ole32_CoInitializeEx",imp_ole32_CoInitializeEx},
{0x573c968,"ole32_CoUninitialize",imp_ole32_CoUninitialize},
{0x573c96c,"ole32_CoFreeUnusedLibraries",imp_ole32_CoFreeUnusedLibraries},
{0x573c970,"ole32_CoInitialize",imp_ole32_CoInitialize},
{0x573c974,"ole32_CoTaskMemRealloc",imp_ole32_CoTaskMemRealloc},
{0x573c978,"ole32_CLSIDFromString",imp_ole32_CLSIDFromString},
{0x573c97c,"ole32_CoGetClassObject",imp_ole32_CoGetClassObject},
{0x573c980,"ole32_OleInitialize",imp_ole32_OleInitialize},
{0x573c984,"ole32_CreateStreamOnHGlobal",imp_ole32_CreateStreamOnHGlobal},
{0x573c988,"ole32_OleUninitialize",imp_ole32_OleUninitialize},
{0x573c98c,"ole32_StringFromGUID2",imp_ole32_StringFromGUID2},
{0x573c990,"ole32_PropVariantClear",imp_ole32_PropVariantClear},
{0x573c994,"ole32_CoInitializeSecurity",imp_ole32_CoInitializeSecurity},
{0x573c998,"ole32_CoSetProxyBlanket",imp_ole32_CoSetProxyBlanket},
{0x573c99c,"ole32_OleLockRunning",imp_ole32_OleLockRunning},
{0x573c9a0,"ole32_CLSIDFromProgID",imp_ole32_CLSIDFromProgID},
{0x573c9a8,"oleaut32_8",imp_oleaut32_8},
{0x573c9ac,"oleaut32_149",imp_oleaut32_149},
{0x573c9b0,"oleaut32_161",imp_oleaut32_161},
{0x573c9b4,"oleaut32_162",imp_oleaut32_162},
{0x573c9b8,"oleaut32_420",imp_oleaut32_420},
{0x573c9bc,"oleaut32_2",imp_oleaut32_2},
{0x573c9c0,"oleaut32_7",imp_oleaut32_7},
{0x573c9c4,"oleaut32_4",imp_oleaut32_4},
{0x573c9c8,"oleaut32_6",imp_oleaut32_6},
{0x573c9cc,"oleaut32_150",imp_oleaut32_150},
{0x573c9d0,"oleaut32_417",imp_oleaut32_417},
{0x573c9d4,"oleaut32_277",imp_oleaut32_277},
{0x573c9d8,"oleaut32_9",imp_oleaut32_9},
{0x573c9e0,"shlwapi_PathAppendA",imp_shlwapi_PathAppendA},
{0x573c9e4,"shlwapi_PathFindFileNameW",imp_shlwapi_PathFindFileNameW},
{0x573c9e8,"shlwapi_PathFindFileNameA",imp_shlwapi_PathFindFileNameA},
{0x573c9ec,"shlwapi_PathAddBackslashA",imp_shlwapi_PathAddBackslashA},
{0x573c9f4,"version_VerQueryValueA",imp_version_VerQueryValueA},
{0x573c9f8,"version_GetFileVersionInfoW",imp_version_GetFileVersionInfoW},
{0x573c9fc,"version_GetFileVersionInfoSizeW",imp_version_GetFileVersionInfoSizeW},
{0x573ca04,"wintrust_WinVerifyTrust",imp_wintrust_WinVerifyTrust},
{0x573ca0c,"powrprof_CallNtPowerInformation",imp_powrprof_CallNtPowerInformation},
{0x573ca14,"opengl32_glTexParameterfv",imp_opengl32_glTexParameterfv},
{0x573ca18,"opengl32_glReadPixels",imp_opengl32_glReadPixels},
{0x573ca1c,"opengl32_glGetTexImage",imp_opengl32_glGetTexImage},
{0x573ca20,"opengl32_glTexSubImage2D",imp_opengl32_glTexSubImage2D},
{0x573ca24,"opengl32_glPixelStorei",imp_opengl32_glPixelStorei},
{0x573ca28,"opengl32_glTexParameteri",imp_opengl32_glTexParameteri},
{0x573ca2c,"opengl32_glTexImage2D",imp_opengl32_glTexImage2D},
{0x573ca30,"opengl32_glDrawArrays",imp_opengl32_glDrawArrays},
{0x573ca34,"opengl32_glDrawElements",imp_opengl32_glDrawElements},
{0x573ca38,"opengl32_glClear",imp_opengl32_glClear},
{0x573ca3c,"opengl32_glClearStencil",imp_opengl32_glClearStencil},
{0x573ca40,"opengl32_glClearDepth",imp_opengl32_glClearDepth},
{0x573ca44,"opengl32_glClearColor",imp_opengl32_glClearColor},
{0x573ca48,"opengl32_glStencilMask",imp_opengl32_glStencilMask},
{0x573ca4c,"opengl32_glStencilOp",imp_opengl32_glStencilOp},
{0x573ca50,"opengl32_glStencilFunc",imp_opengl32_glStencilFunc},
{0x573ca54,"opengl32_glDepthMask",imp_opengl32_glDepthMask},
{0x573ca58,"opengl32_glDepthFunc",imp_opengl32_glDepthFunc},
{0x573ca5c,"opengl32_glBlendFunc",imp_opengl32_glBlendFunc},
{0x573ca60,"opengl32_glColorMask",imp_opengl32_glColorMask},
{0x573ca64,"opengl32_glPolygonOffset",imp_opengl32_glPolygonOffset},
{0x573ca68,"opengl32_glCullFace",imp_opengl32_glCullFace},
{0x573ca6c,"opengl32_glDisable",imp_opengl32_glDisable},
{0x573ca70,"opengl32_glPolygonMode",imp_opengl32_glPolygonMode},
{0x573ca74,"opengl32_glCopyTexSubImage2D",imp_opengl32_glCopyTexSubImage2D},
{0x573ca78,"opengl32_glReadBuffer",imp_opengl32_glReadBuffer},
{0x573ca7c,"opengl32_glScissor",imp_opengl32_glScissor},
{0x573ca80,"opengl32_glViewport",imp_opengl32_glViewport},
{0x573ca84,"opengl32_wglGetCurrentContext",imp_opengl32_wglGetCurrentContext},
{0x573ca88,"opengl32_wglDeleteContext",imp_opengl32_wglDeleteContext},
{0x573ca8c,"opengl32_wglMakeCurrent",imp_opengl32_wglMakeCurrent},
{0x573ca90,"opengl32_wglCreateContext",imp_opengl32_wglCreateContext},
{0x573ca94,"opengl32_wglGetCurrentDC",imp_opengl32_wglGetCurrentDC},
{0x573ca98,"opengl32_wglGetProcAddress",imp_opengl32_wglGetProcAddress},
{0x573ca9c,"opengl32_glEnable",imp_opengl32_glEnable},
{0x573caa0,"opengl32_glDeleteTextures",imp_opengl32_glDeleteTextures},
{0x573caa4,"opengl32_glBindTexture",imp_opengl32_glBindTexture},
{0x573caa8,"opengl32_glGenTextures",imp_opengl32_glGenTextures},
{0x573caac,"opengl32_glGetIntegerv",imp_opengl32_glGetIntegerv},
{0x573cab0,"opengl32_glGetError",imp_opengl32_glGetError},
{0x573cab4,"opengl32_glGetString",imp_opengl32_glGetString},
{0x573cab8,"opengl32_glTexParameterf",imp_opengl32_glTexParameterf},
{0x573cac0,"bcrypt_BCryptGenRandom",imp_bcrypt_BCryptGenRandom},
{0x573cac8,"msacm32_acmStreamUnprepareHeader",imp_msacm32_acmStreamUnprepareHeader},
{0x573cacc,"msacm32_acmStreamPrepareHeader",imp_msacm32_acmStreamPrepareHeader},
{0x573cad0,"msacm32_acmFormatSuggest",imp_msacm32_acmFormatSuggest},
{0x573cad4,"msacm32_acmStreamConvert",imp_msacm32_acmStreamConvert},
{0x573cad8,"msacm32_acmStreamSize",imp_msacm32_acmStreamSize},
{0x573cadc,"msacm32_acmStreamOpen",imp_msacm32_acmStreamOpen},
{0x573cae4,"msdmo_MoFreeMediaType",imp_msdmo_MoFreeMediaType},
{0x573cae8,"msdmo_MoInitMediaType",imp_msdmo_MoInitMediaType},
{0x573caf0,"secur32_InitializeSecurityContextA",imp_secur32_InitializeSecurityContextA},
{0x573caf4,"secur32_DeleteSecurityContext",imp_secur32_DeleteSecurityContext},
{0x573caf8,"secur32_CompleteAuthToken",imp_secur32_CompleteAuthToken},
{0x573cafc,"secur32_FreeCredentialsHandle",imp_secur32_FreeCredentialsHandle},
{0x573cb00,"secur32_AcquireCredentialsHandleA",imp_secur32_AcquireCredentialsHandleA},
{0x573cb08,"iphlpapi_GetAdaptersAddresses",imp_iphlpapi_GetAdaptersAddresses},
{0x573cb10,"comctl32_ImageList_AddMasked",imp_comctl32_ImageList_AddMasked},
{0x573cb14,"comctl32_ImageList_Create",imp_comctl32_ImageList_Create},
{0x573cb1c,"wtsapi32_WTSSendMessageW",imp_wtsapi32_WTSSendMessageW},
{0x573cb24,"kernel32_VirtualQuery",imp_kernel32_VirtualQuery},
{0x573cb28,"kernel32_GetSystemTimeAsFileTime",imp_kernel32_GetSystemTimeAsFileTime},
{0x573cb2c,"kernel32_GetModuleHandleA",imp_kernel32_GetModuleHandleA},
{0x573cb30,"kernel32_CreateEventA",imp_kernel32_CreateEventA},
{0x573cb34,"kernel32_GetModuleFileNameW",imp_kernel32_GetModuleFileNameW},
{0x573cb38,"kernel32_LoadLibraryA",imp_kernel32_LoadLibraryA},
{0x573cb3c,"kernel32_TerminateProcess",imp_kernel32_TerminateProcess},
{0x573cb40,"kernel32_GetCurrentProcess",imp_kernel32_GetCurrentProcess},
{0x573cb44,"kernel32_CreateToolhelp32Snapshot",imp_kernel32_CreateToolhelp32Snapshot},
{0x573cb48,"kernel32_Thread32First",imp_kernel32_Thread32First},
{0x573cb4c,"kernel32_GetCurrentProcessId",imp_kernel32_GetCurrentProcessId},
{0x573cb50,"kernel32_GetCurrentThreadId",imp_kernel32_GetCurrentThreadId},
{0x573cb54,"kernel32_OpenThread",imp_kernel32_OpenThread},
{0x573cb58,"kernel32_Thread32Next",imp_kernel32_Thread32Next},
{0x573cb5c,"kernel32_CloseHandle",imp_kernel32_CloseHandle},
{0x573cb60,"kernel32_SuspendThread",imp_kernel32_SuspendThread},
{0x573cb64,"kernel32_ResumeThread",imp_kernel32_ResumeThread},
{0x573cb68,"kernel32_WriteProcessMemory",imp_kernel32_WriteProcessMemory},
{0x573cb6c,"kernel32_GetSystemInfo",imp_kernel32_GetSystemInfo},
{0x573cb70,"kernel32_VirtualAlloc",imp_kernel32_VirtualAlloc},
{0x573cb74,"kernel32_VirtualProtect",imp_kernel32_VirtualProtect},
{0x573cb78,"kernel32_VirtualFree",imp_kernel32_VirtualFree},
{0x573cb7c,"kernel32_GetProcessAffinityMask",imp_kernel32_GetProcessAffinityMask},
{0x573cb80,"kernel32_SetProcessAffinityMask",imp_kernel32_SetProcessAffinityMask},
{0x573cb84,"kernel32_GetCurrentThread",imp_kernel32_GetCurrentThread},
{0x573cb88,"kernel32_SetThreadAffinityMask",imp_kernel32_SetThreadAffinityMask},
{0x573cb8c,"kernel32_Sleep",imp_kernel32_Sleep},
{0x573cb90,"kernel32_FreeLibrary",imp_kernel32_FreeLibrary},
{0x573cb94,"kernel32_GetTickCount",imp_kernel32_GetTickCount},
{0x573cb98,"kernel32_SystemTimeToFileTime",imp_kernel32_SystemTimeToFileTime},
{0x573cb9c,"kernel32_FileTimeToSystemTime",imp_kernel32_FileTimeToSystemTime},
{0x573cba0,"kernel32_GlobalFree",imp_kernel32_GlobalFree},
{0x573cba4,"kernel32_LocalAlloc",imp_kernel32_LocalAlloc},
{0x573cba8,"kernel32_LocalFree",imp_kernel32_LocalFree},
{0x573cbac,"kernel32_GetProcAddress",imp_kernel32_GetProcAddress},
{0x573cbb0,"kernel32_ExitProcess",imp_kernel32_ExitProcess},
{0x573cbb4,"kernel32_EnterCriticalSection",imp_kernel32_EnterCriticalSection},
{0x573cbb8,"kernel32_LeaveCriticalSection",imp_kernel32_LeaveCriticalSection},
{0x573cbbc,"kernel32_InitializeCriticalSection",imp_kernel32_InitializeCriticalSection},
{0x573cbc0,"kernel32_DeleteCriticalSection",imp_kernel32_DeleteCriticalSection},
{0x573cbc4,"kernel32_GetModuleHandleW",imp_kernel32_GetModuleHandleW},
{0x573cbc8,"kernel32_LoadResource",imp_kernel32_LoadResource},
{0x573cbcc,"kernel32_MultiByteToWideChar",imp_kernel32_MultiByteToWideChar},
{0x573cbd0,"kernel32_FindResourceExW",imp_kernel32_FindResourceExW},
{0x573cbd4,"kernel32_FindResourceExA",imp_kernel32_FindResourceExA},
{0x573cbd8,"kernel32_WideCharToMultiByte",imp_kernel32_WideCharToMultiByte},
{0x573cbdc,"kernel32_GetThreadLocale",imp_kernel32_GetThreadLocale},
{0x573cbe0,"kernel32_GetUserDefaultLCID",imp_kernel32_GetUserDefaultLCID},
{0x573cbe4,"kernel32_GetSystemDefaultLCID",imp_kernel32_GetSystemDefaultLCID},
{0x573cbe8,"kernel32_EnumResourceNamesA",imp_kernel32_EnumResourceNamesA},
{0x573cbec,"kernel32_EnumResourceNamesW",imp_kernel32_EnumResourceNamesW},
{0x573cbf0,"kernel32_EnumResourceLanguagesA",imp_kernel32_EnumResourceLanguagesA},
{0x573cbf4,"kernel32_EnumResourceLanguagesW",imp_kernel32_EnumResourceLanguagesW},
{0x573cbf8,"kernel32_EnumResourceTypesA",imp_kernel32_EnumResourceTypesA},
{0x573cbfc,"kernel32_EnumResourceTypesW",imp_kernel32_EnumResourceTypesW},
{0x573cc00,"kernel32_CreateFileW",imp_kernel32_CreateFileW},
{0x573cc04,"kernel32_LoadLibraryW",imp_kernel32_LoadLibraryW},
{0x573cc08,"kernel32_GetLastError",imp_kernel32_GetLastError},
{0x573cc0c,"kernel32_FlushFileBuffers",imp_kernel32_FlushFileBuffers},
{0x573cc10,"kernel32_CreateFileA",imp_kernel32_CreateFileA},
{0x573cc14,"kernel32_WriteConsoleW",imp_kernel32_WriteConsoleW},
{0x573cc18,"kernel32_GetConsoleOutputCP",imp_kernel32_GetConsoleOutputCP},
{0x573cc1c,"kernel32_WriteConsoleA",imp_kernel32_WriteConsoleA},
{0x573cc20,"kernel32_GetCommandLineA",imp_kernel32_GetCommandLineA},
{0x573cc24,"kernel32_RaiseException",imp_kernel32_RaiseException},
{0x573cc28,"kernel32_RtlUnwind",imp_kernel32_RtlUnwind},
{0x573cc2c,"kernel32_HeapFree",imp_kernel32_HeapFree},
{0x573cc30,"kernel32_GetCPInfo",imp_kernel32_GetCPInfo},
{0x573cc34,"kernel32_InterlockedIncrement",imp_kernel32_InterlockedIncrement},
{0x573cc38,"kernel32_InterlockedDecrement",imp_kernel32_InterlockedDecrement},
{0x573cc3c,"kernel32_GetACP",imp_kernel32_GetACP},
{0x573cc40,"kernel32_GetOEMCP",imp_kernel32_GetOEMCP},
{0x573cc44,"kernel32_IsValidCodePage",imp_kernel32_IsValidCodePage},
{0x573cc48,"kernel32_TlsGetValue",imp_kernel32_TlsGetValue},
{0x573cc4c,"kernel32_TlsAlloc",imp_kernel32_TlsAlloc},
{0x573cc50,"kernel32_TlsSetValue",imp_kernel32_TlsSetValue},
{0x573cc54,"kernel32_TlsFree",imp_kernel32_TlsFree},
{0x573cc58,"kernel32_SetLastError",imp_kernel32_SetLastError},
{0x573cc5c,"kernel32_UnhandledExceptionFilter",imp_kernel32_UnhandledExceptionFilter},
{0x573cc60,"kernel32_SetUnhandledExceptionFilter",imp_kernel32_SetUnhandledExceptionFilter},
{0x573cc64,"kernel32_IsDebuggerPresent",imp_kernel32_IsDebuggerPresent},
{0x573cc68,"kernel32_HeapAlloc",imp_kernel32_HeapAlloc},
{0x573cc6c,"kernel32_LCMapStringA",imp_kernel32_LCMapStringA},
{0x573cc70,"kernel32_LCMapStringW",imp_kernel32_LCMapStringW},
{0x573cc74,"kernel32_SetHandleCount",imp_kernel32_SetHandleCount},
{0x573cc78,"kernel32_GetStdHandle",imp_kernel32_GetStdHandle},
{0x573cc7c,"kernel32_GetFileType",imp_kernel32_GetFileType},
{0x573cc80,"kernel32_GetStartupInfoA",imp_kernel32_GetStartupInfoA},
{0x573cc84,"kernel32_GetModuleFileNameA",imp_kernel32_GetModuleFileNameA},
{0x573cc88,"kernel32_FreeEnvironmentStringsA",imp_kernel32_FreeEnvironmentStringsA},
{0x573cc8c,"kernel32_GetEnvironmentStrings",imp_kernel32_GetEnvironmentStrings},
{0x573cc90,"kernel32_FreeEnvironmentStringsW",imp_kernel32_FreeEnvironmentStringsW},
{0x573cc94,"kernel32_GetEnvironmentStringsW",imp_kernel32_GetEnvironmentStringsW},
{0x573cc98,"kernel32_HeapCreate",imp_kernel32_HeapCreate},
{0x573cc9c,"kernel32_HeapDestroy",imp_kernel32_HeapDestroy},
{0x573cca0,"kernel32_QueryPerformanceCounter",imp_kernel32_QueryPerformanceCounter},
{0x573cca4,"kernel32_HeapReAlloc",imp_kernel32_HeapReAlloc},
{0x573cca8,"kernel32_GetStringTypeA",imp_kernel32_GetStringTypeA},
{0x573ccac,"kernel32_GetStringTypeW",imp_kernel32_GetStringTypeW},
{0x573ccb0,"kernel32_GetLocaleInfoA",imp_kernel32_GetLocaleInfoA},
{0x573ccb4,"kernel32_HeapSize",imp_kernel32_HeapSize},
{0x573ccb8,"kernel32_WriteFile",imp_kernel32_WriteFile},
{0x573ccbc,"kernel32_SetFilePointer",imp_kernel32_SetFilePointer},
{0x573ccc0,"kernel32_GetConsoleCP",imp_kernel32_GetConsoleCP},
{0x573ccc4,"kernel32_GetConsoleMode",imp_kernel32_GetConsoleMode},
{0x573ccc8,"kernel32_InitializeCriticalSectionAndSpinCount",imp_kernel32_InitializeCriticalSectionAndSpinCount},
{0x573cccc,"kernel32_SetStdHandle",imp_kernel32_SetStdHandle},
{0x573ccd4,"user32_GetProcessWindowStation",imp_user32_GetProcessWindowStation},
{0x573ccd8,"user32_GetUserObjectInformationW",imp_user32_GetUserObjectInformationW},
{0x573ccdc,"user32_CharUpperBuffW",imp_user32_CharUpperBuffW},
{0x573cce0,"user32_MessageBoxW",imp_user32_MessageBoxW},
{0x573cce8,"kernel32_LocalAlloc",imp_kernel32_LocalAlloc},
{0x573ccec,"kernel32_LocalFree",imp_kernel32_LocalFree},
{0x573ccf0,"kernel32_GetModuleFileNameW",imp_kernel32_GetModuleFileNameW},
{0x573ccf4,"kernel32_GetProcessAffinityMask",imp_kernel32_GetProcessAffinityMask},
{0x573ccf8,"kernel32_SetProcessAffinityMask",imp_kernel32_SetProcessAffinityMask},
{0x573ccfc,"kernel32_SetThreadAffinityMask",imp_kernel32_SetThreadAffinityMask},
{0x573cd00,"kernel32_Sleep",imp_kernel32_Sleep},
{0x573cd04,"kernel32_ExitProcess",imp_kernel32_ExitProcess},
{0x573cd08,"kernel32_FreeLibrary",imp_kernel32_FreeLibrary},
{0x573cd0c,"kernel32_LoadLibraryA",imp_kernel32_LoadLibraryA},
{0x573cd10,"kernel32_GetModuleHandleA",imp_kernel32_GetModuleHandleA},
{0x573cd14,"kernel32_GetProcAddress",imp_kernel32_GetProcAddress},
{0x573cd1c,"user32_GetProcessWindowStation",imp_user32_GetProcessWindowStation},
{0x573cd20,"user32_GetUserObjectInformationW",imp_user32_GetUserObjectInformationW},
};
const u32 imp_count=1490;
