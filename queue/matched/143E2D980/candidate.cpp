// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;

void FreeBuffer(Buffer&);   // 0x0000000140335510
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_0000000143C9C210(void*, int, void*);   // 0x0000000143C9C210

// 0x0000000143E2D980
void sub_0000000143E2D980(void* pArg1, unsigned char nArg2, void* pArg3)
{
    LogWrite("\"BGSLoginCallback\"", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSLoginCallback.cpp", 169, "OnPlatformAuthCodeNeeded response received with success %d", nArg2);
    void* pLocal1 = pArg1;
    void* pLocal2 = pArg3;
    sub_0000000143C9C210(pLocal1, nArg2 ? 0 : 10, pLocal2);
    FreeBuffer(*(Buffer*)pArg3);
}
