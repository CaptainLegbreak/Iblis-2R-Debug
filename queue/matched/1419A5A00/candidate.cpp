// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419839C0;
struct Object_14199A6E0;
struct Object_1419A5A00;
struct Object_1419A5A00_1;
struct Object_1419A5A00_1
{
    void* _unk0x00[3];
};
struct Object_1419A5A00
{
    void* _unk0x00[2];
};
struct Object_14199A6E0
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};

void* sub_0000000140479BD0(void*);   // 0x0000000140479BD0
void* sub_000000014047DDD0(void*);   // 0x000000014047DDD0
void* sub_000000014047E4C0(void*);   // 0x000000014047E4C0
int sub_000000014197AE70(Object_1419839C0*, int);   // 0x000000014197AE70
void sub_000000014199A0B0(void*, void*);   // 0x000000014199A0B0
void sub_000000014199A1C0(void*, void*);   // 0x000000014199A1C0
bool sub_000000014199A6E0(Object_14199A6E0*);   // 0x000000014199A6E0
int sub_000000014199E110(void*, void*);   // 0x000000014199E110
void* sub_00000001419A2780(void*, void*);   // 0x00000001419A2780
void* sub_00000001419A3410(void*, void*, void*);   // 0x00000001419A3410
void sub_00000001419A4150(void*);   // 0x00000001419A4150

// 0x00000001419A5A00
bool sub_00000001419A5A00(Object_14199A6E0** pArg1, Object_1419839C0* pArg2)
{
    Object_1419A5A00 tLocal1;
    Object_1419A5A00_1 tLocal2;
    sub_00000001419A2780(&tLocal2, sub_00000001419A3410(&tLocal1, pArg2, *pArg1));
    int nLocal3 = sub_000000014197AE70(pArg2, 2);
    (*pArg1)->n04 = nLocal3;
    if (sub_000000014199A6E0(*pArg1))
    {
        sub_000000014199A0B0(pArg2, *pArg1);
        bool bLocal4 = false;
        sub_00000001419A4150(&tLocal2);
        return bLocal4;
    }
    void* pLocal5 = sub_0000000140479BD0(pArg2);
    void* pLocal6 = pLocal5;
    void** pLocal7 = (void**)sub_000000014047DDD0(pLocal6);
    for (void** pLocal8 = (void**)sub_000000014047E4C0(pLocal6); pLocal7 != pLocal8; ++pLocal7)
    {
        void** pLocal9 = pLocal7;
        int nLocal10 = sub_000000014199E110(*pLocal9, pArg2);
        (*pArg1)->n04 = nLocal10;
        if (sub_000000014199A6E0(*pArg1))
        {
            sub_000000014199A1C0(pArg2, *pArg1);
            bool bLocal11 = false;
            sub_00000001419A4150(&tLocal2);
            return bLocal11;
        }
    }
    bool bLocal12 = true;
    sub_00000001419A4150(&tLocal2);
    return bLocal12;
}
