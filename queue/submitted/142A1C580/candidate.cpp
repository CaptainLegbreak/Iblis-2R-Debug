// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall WSAGetLastError();
struct Object_142A1C580;
struct Object_142A1C580
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
};

void sub_0000000140DFE360(void*);   // 0x0000000140DFE360
void sub_0000000142A1D640(long long);   // 0x0000000142A1D640
void* sub_0000000142A2C7E0(int, int);   // 0x0000000142A2C7E0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void* sub_0000000143AF8210(int);   // 0x0000000143AF8210

// 0x0000000142A1C580
void* sub_0000000142A1C580(Object_142A1C580* pArg1, int nArg2)
{
    void* pLocal1 = sub_0000000142A2C7E0(nArg2, pArg1->n10);
    if ((long long)pLocal1 < 0)
    {
        int nLocal2 = WSAGetLastError();
        if (false)
        {
            sub_0000000140DFE360(&nLocal2);
        }
        void* pLocal3 = sub_0000000143AF8210(nLocal2);
        int nLocal4 = nLocal2;
        LogWrite("bsSocket", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsNetwork\\0.0.4b\\src\\bsSocket.cpp", 127, "Unable to create socket, error %d, %s", nLocal4, pLocal3);
        return pLocal1;
    }
    sub_0000000142A1D640((long long)pLocal1);
    return pLocal1;
}
