// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1409F4B40;
struct Object_140A6A010;
struct UNIT;
struct Object_140CFBB30;
struct Object_140CFBB30_1;
struct Object_140CFBB30_2;
struct Object_140CFBB30_3;
struct Object_140CFBB30_4;
struct Object_140CFBB30_5;
struct Object_140CFBB30_6;
struct Object_140CFBB30_7;
struct Object_140CFBB30_8;
struct Object_140CFBB30_9;
struct Object_140CFBB30_10;
struct Object_140CFBB30_1;
struct Object_140CFBB30_12;
struct Object_140CFBB30_1;
struct Object_140CFBB30_8
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x5];
};
#pragma pack(push, 1)
struct Object_140CFBB30
{
    char _unk0x00[0x1];
    int n01;                            // 0x01
    char _unk0x05[0xF];
    Object_140CFBB30_8 a14[1];
};
#pragma pack(pop)
struct Object_140CFBB30_1
{
    void* _unk0x00[2];
};
struct Object_140CFBB30_2
{
    void* _unk0x00[2];
};
struct Object_140CFBB30_3
{
    long long _unk0x00[2];
};
struct Object_140CFBB30_4
{
    void* _unk0x00[2];
};
struct Object_140CFBB30_5
{
    long long _unk0x00[2];
};
#pragma pack(push, 1)
struct Object_140CFBB30_6
{
    char _unk0x00[0x1];
    int n01;                            // 0x01
    unsigned char n05;                  // 0x05
};
#pragma pack(pop)
struct Object_140CFBB30_7
{
    unsigned long long n00;             // 0x00
};
struct Object_140CFBB30_9
{
    char _unk0x00[0x4];
    int a04[1];
};
struct Object_140CFBB30_10
{
    void* _unk0x00[2];
};
struct Object_140CFBB30_12
{
    void* _unk0x00[3];
};

struct sub_0000000140A6A0C0_Record
{
    sub_0000000140A6A0C0_Record(short);   // 0x0000000140A6A0C0
    void* _unk0x00[1];
};
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
void* sub_0000000140A6A010(Object_140A6A010*);   // 0x0000000140A6A010
void* sub_0000000140A6E210(void*, int);   // 0x0000000140A6E210
int sub_0000000140CCD590(int);   // 0x0000000140CCD590

// 0x0000000140CFBB30
bool sub_0000000140CFBB30(void* pArg1, Object_140CFBB30* pArg2, Object_140CFBB30_7* pArg3, Object_140CFBB30_9* pArg4, void* pArg5, void* pArg6)
{
    ((int*)pArg4)[0] = sub_0000000140CCD590(pArg2->n01);
    Object_140CFBB30_2 tLocal1;
    *(Object_140CFBB30_1*)(&((Object_140CFBB30_3*)pArg5)[0]) = *(Object_140CFBB30_1*)&((sub_0000000140A6A0C0_Record*)(&tLocal1))->sub_0000000140A6A0C0_Record::sub_0000000140A6A0C0_Record((short)(*(unsigned char*)((char*)pArg2 + 14)));
    Object_140CFBB30_4 tLocal2;
    *(Object_140CFBB30_1*)(&((Object_140CFBB30_5*)pArg6)[0]) = *(Object_140CFBB30_1*)sub_0000000140A6A010((Object_140A6A010*)(&tLocal2));
    if (*(unsigned char*)((char*)pArg2 + 14) >= 16)
    {
        return false;
    }
    int nLocal3 = *(unsigned char*)((char*)pArg2 + 14) % 4;
    while (nLocal3 < *(unsigned char*)((char*)pArg2 + 14) && sub_0000000140A6E210(UNITS_GetInventory((Object_1409F4B40*)pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp", 0x1427), nLocal3))
    {
        nLocal3 += 4;
    }
    int nLocal4 = nLocal3;
    for (; nLocal4 < 16; nLocal4 += 4)
    {
        if (nLocal4 == *(unsigned char*)((char*)pArg2 + 14))
        {
            continue;
        }
        void* pLocal5 = sub_0000000140A6E210(UNITS_GetInventory((Object_1409F4B40*)pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp", 0x142E), nLocal4);
        if (!pLocal5)
        {
            continue;
        }
        if (UnitGetIdEx((UNIT*)pLocal5, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp", 0x1431) != *(int*)((char*)pArg2 + pArg3->n00 * 6 + 15) || nLocal4 != *(unsigned char*)((char*)pArg2 + pArg3->n00 * 6 + 19) || (void*)((long long)nLocal3 + pArg3->n00 * 4) != (void*)(unsigned long long)(unsigned int)pArg2->a14[pArg3->n00].n00)
        {
            return false;
        }
        pArg4->a04[pArg3->n00] = *(int*)((char*)pArg2 + pArg3->n00 * 6 + 15);
        Object_140CFBB30_10 tLocal6;
        Object_140CFBB30_1 tLocal7;
        tLocal7 = *(Object_140CFBB30_1*)&((sub_0000000140A6A0C0_Record*)(&tLocal6))->sub_0000000140A6A0C0_Record::sub_0000000140A6A0C0_Record((short)(*(unsigned char*)((char*)pArg2 + pArg3->n00 * 6 + 19)));
        *(Object_140CFBB30_1*)((Object_140CFBB30_3*)pArg5 + ((pArg3->n00 + 1))) = tLocal7;
        Object_140CFBB30_1 tLocal9;
        Object_140CFBB30_12 tLocal8;
        tLocal9 = *(Object_140CFBB30_1*)&((sub_0000000140A6A0C0_Record*)(&tLocal8))->sub_0000000140A6A0C0_Record::sub_0000000140A6A0C0_Record((short)pArg2->a14[pArg3->n00].n00);
        *(Object_140CFBB30_1*)((Object_140CFBB30_5*)pArg6 + ((pArg3->n00 + 1))) = tLocal9;
        ++pArg3->n00;
    }
    unsigned long long nLocal10 = pArg3->n00;
    for (; nLocal10 < 3; ++nLocal10)
    {
        if (*(int*)((char*)pArg2 + nLocal10 * 6 + 15) != -1 || *(unsigned char*)((char*)pArg2 + nLocal10 * 6 + 19) || pArg2->a14[nLocal10].n00)
        {
            return false;
        }
    }
    ++pArg3->n00;
    return true;
}
