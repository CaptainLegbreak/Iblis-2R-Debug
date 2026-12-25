// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403C89F0;
struct Object_1403DBE10;
struct Object_1403DC2A0;
struct Object_1403C89F0
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    char _unk0x02[0xE];
};
struct Object_1403DBE10
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* n10;                              // 0x10
    char _unk0x18[0x10];
    Object_1403C89F0* p28;                  // 0x28
};

void* sub_00000001403DBE10(Object_1403DBE10*);   // 0x00000001403DBE10
void* sub_00000001403DC2A0(Object_1403DC2A0*);   // 0x00000001403DC2A0
void sub_00000001403DF470(void*, void*);   // 0x00000001403DF470
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x00000001403C89F0
void sub_00000001403C89F0(Object_1403DBE10* pArg1, void* pArg2)
{
    Object_1403C89F0* pLocal1;
    if (!pArg1->n10)
    {
        if (!pArg1->p00)
        {
            void* pLocal2 = operator new(1);
            void* pLocal3;
            if (pLocal2)
                pLocal3 = pLocal2;
            else
                pLocal3 = nullptr;
            pArg1->p00 = pLocal3;
            pArg1->p08 = pLocal3;
        }
        pLocal1 = pArg1->p28;
    }
    else
    {
        pLocal1 = (Object_1403C89F0*)sub_00000001403DBE10(pArg1);
        pLocal1 = (Object_1403C89F0*)((long long)pLocal1 + (unsigned long long)(long long)(&pLocal1->n01) / 2);
    }
    Object_1403C89F0* pLocal4 = &((Object_1403C89F0*)sub_00000001403DC2A0((Object_1403DC2A0*)pArg1))[(long long)pArg2];
    if (pLocal1 < pLocal4)
        pLocal1 = pLocal4;
    sub_00000001403DF470(pArg1, pLocal1);
}
