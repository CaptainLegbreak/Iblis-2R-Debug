// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1414196E0;
struct Object_14141B170;
struct Object_14141B170_1;
struct Object_142EF6D20;
struct Object_1414186F0;
struct Object_1414186F0_1;
struct Object_1414186F0_2;
struct Object_1414186F0_1;
struct Object_1414186F0_4;
struct Object_1414186F0_1;
struct Object_1414186F0
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
    char _unk0x05[18];
};
struct Object_1414186F0_1
{
    long long _unk0x00[2];
};
struct Object_1414186F0_2
{
    void* _unk0x00[2];
};
struct Object_1414186F0_4
{
    void* _unk0x00[2];
};

void* sub_0000000140FFCEB0();   // 0x0000000140FFCEB0
void sub_0000000141419440(void*);   // 0x0000000141419440
void* sub_00000001414196E0(void*, Object_1414196E0*);   // 0x00000001414196E0
void* sub_000000014141B170(Object_14141B170_1*, Object_14141B170*);   // 0x000000014141B170
void* sub_000000014141C670(int*);   // 0x000000014141C670
bool GetRenderingToHD();   // 0x000000014158F0B0
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
float sub_0000000142EF6D20(Object_142EF6D20*, void*);   // 0x0000000142EF6D20

// 0x00000001414186F0
void sub_00000001414186F0(void* pArg1)
{
    if (GetRenderingToHD())
    {
        Object_1414186F0 tLocal1;
        sub_000000014141C670((int*)(&tLocal1));
        Object_1414186F0_2 tLocal2;
        Object_1414186F0_1 tLocal3;
        tLocal3 = *(Object_1414186F0_1*)sub_00000001414196E0(&tLocal2, (Object_1414196E0*)pArg1);
        *(Object_1414186F0_1*)(&tLocal1.n04) = tLocal3;
        void* pLocal4 = sub_0000000142B78350();
        sub_000000014141B170((Object_14141B170_1*)pLocal4, (Object_14141B170*)(&tLocal1));
        return;
    }
    Object_1414186F0_1 tLocal6;
    Object_1414186F0_4 tLocal5;
    tLocal6 = *(Object_1414186F0_1*)sub_00000001414196E0(&tLocal5, (Object_1414196E0*)pArg1);
    sub_0000000141419440(&tLocal6);
    void* pLocal7 = sub_0000000140FFCEB0();
    sub_0000000142EF6D20((Object_142EF6D20*)pLocal7, &tLocal6);
}
