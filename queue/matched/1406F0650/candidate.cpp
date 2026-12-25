// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406F0650;
struct Object_1406F0650_1;
struct Object_1406F0650_2;
struct Object_1406F0650_3;
struct Object_1406F0650_4;
struct Object_1406F0650_5;
struct Object_1406F0650_5
{
    void* _unk0x00[4];
};
struct Object_1406F0650_4
{
    void* _unk0x00[4];
};
struct Object_1406F0650_3
{
    void* _unk0x00[2];
};
struct Object_1406F0650_2
{
    void* _unk0x00[2];
};
struct Object_1406F0650_1
{
    void* _unk0x00[2];
};
struct Object_1406F0650
{
    void* _unk0x00[2];
};

void* sub_00000001406EAA40(void*, void*);   // 0x00000001406EAA40
void* sub_00000001406EAAA0(void*, void*);   // 0x00000001406EAAA0
void* sub_00000001406EEFC0(void*, void*, void*);   // 0x00000001406EEFC0
void* sub_00000001406EFE30(void*);   // 0x00000001406EFE30
void* sub_00000001406EFEE0(void*, void*);   // 0x00000001406EFEE0

// 0x00000001406F0650
void* sub_00000001406F0650(void** pArg1, void* pArg2)
{
    void* pLocal1;
    if (*pArg1)
    {
        void* pLocal2 = *pArg1;
        Object_1406F0650 tLocal3;
        Object_1406F0650_1 tLocal4;
        tLocal4 = *(Object_1406F0650_1*)sub_00000001406EAA40(pLocal2, &tLocal3);
        void* pLocal5 = *pArg1;
        Object_1406F0650_2 tLocal6;
        Object_1406F0650_3 tLocal7;
        tLocal7 = *(Object_1406F0650_3*)sub_00000001406EAAA0(pLocal5, &tLocal6);
        Object_1406F0650_3 tLocal8;
        tLocal8 = tLocal7;
        Object_1406F0650_1 tLocal9;
        tLocal9 = tLocal4;
        Object_1406F0650_4 tLocal10;
        pLocal1 = sub_00000001406EEFC0(&tLocal10, &tLocal9, &tLocal8);
    }
    else
    {
        Object_1406F0650_5 tLocal11;
        pLocal1 = sub_00000001406EFE30(&tLocal11);
    }
    void* pLocal12 = pLocal1;
    sub_00000001406EFEE0(pArg2, pLocal12);
    return pArg2;
}
