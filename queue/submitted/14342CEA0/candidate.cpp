// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Unk_141138940;
struct Object_14342CEA0;
struct Object_14342CEA0
{
    void* p00;                          // 0x00
    char _unk0x08[0x1C0];
    void* p1C8;                         // 0x1C8
};

extern char g_00000001481CBBF0[];   // 0x00000001481CBBF0
void sub_00000001433D7CB0(Unk_141138940*);   // 0x00000001433D7CB0
void* sub_0000000143433A60(void*, int);   // 0x0000000143433A60

// 0x000000014342CEA0
void sub_000000014342CEA0(Object_14342CEA0* pArg1)
{
    pArg1->p00 = g_00000001481CBBF0;
    void* pLocal1 = pArg1->p1C8;
    void* pLocal2;
    if (pLocal1)
    {
        pLocal2 = sub_0000000143433A60(pLocal1, 1);
    }
    else
    {
        pLocal2 = 0;
    }
    sub_00000001433D7CB0((Unk_141138940*)pArg1);
}
