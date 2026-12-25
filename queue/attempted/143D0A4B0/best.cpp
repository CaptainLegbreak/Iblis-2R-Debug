// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143D0A4B0;
struct Object_143D0A4B0
{
    void* p00;                          // 0x00
    char _unk0x08[0x28];
    unsigned char n30;                  // 0x30
};

extern char g_00000001485FD020[];   // 0x00000001485FD020
void* sub_0000000140F81210(void*, int);   // 0x0000000140F81210
void* sub_0000000143CA9A60(void*);   // 0x0000000143CA9A60

// 0x0000000143D0A4B0
void* sub_0000000143D0A4B0(Object_143D0A4B0* pArg1)
{
    sub_0000000140F81210(pArg1, 11);
    pArg1->p00 = g_00000001485FD020;
    sub_0000000143CA9A60(&pArg1->n30);
    return pArg1;
}
