// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434F07F0;
struct Object_1434F07F0
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};

int sub_0000000142A22320(void*, int);   // 0x0000000142A22320
void* sub_00000001434FCEE0(void*, int);   // 0x00000001434FCEE0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001434F07F0
void sub_00000001434F07F0(Object_1434F07F0* pArg1)
{
    if (!pArg1)
    {
        return;
    }
    if (!sub_0000000142A22320(&pArg1->n20, 0))
    {
        if (true)
        {
            LogWrite("SFileTraceFileInternal", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SFile.cpp", 0x9B7, "  deleting archive %p", pArg1);
        }
        void* pLocal1 = pArg1;
        void* pLocal2;
        if (pLocal1)
        {
            pLocal2 = sub_00000001434FCEE0(pLocal1, 1);
            return;
        }
        pLocal2 = 0;
    }
}
