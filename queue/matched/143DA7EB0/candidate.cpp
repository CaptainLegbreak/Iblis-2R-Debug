// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143DA7EB0;
struct Object_143DA7EB0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                  // 0x28
};

void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_0000000143D9B480(void*, void*, void*);   // 0x0000000143D9B480

// 0x0000000143DA7EB0
void sub_0000000143DA7EB0(Object_143DA7EB0* pArg1, int nArg2)
{
    if (nArg2)
    {
        LogWrite("BGSBlockListService", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSBlockListService.cpp", 123, "Failed to unblock player");
    }
    void* pLocal1 = &pArg1->n28;
    sub_0000000143D9B480(pLocal1, &nArg2, &pArg1->n00);
}
