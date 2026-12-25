// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Item_1404C95B0;
struct Object_1404AAC00;
struct Object_14106F770;
struct Object_1410E8F20;
struct SceneDefinition;
struct Object_1410A6CF0;
struct Object_1410A6CF0_1;
struct Object_1410A6CF0_2;
struct Object_1410A6CF0_3;
struct Object_1410A6CF0_4;
struct Object_1410A6CF0_5;
struct Object_1410A6CF0_6;
struct Object_1410A6CF0_7;
struct Object_1410A6CF0_8;
struct Object_1410A6CF0_9;
struct Object_1410A6CF0
{
    long long _unk0x00[100];
};
struct Object_1410A6CF0_1
{
    char _unk0x00[0x2B0];
    unsigned char n2B0;                 // 0x2B0
    char _unk0x2B1[0x1B8B];
    unsigned char n1E3C;                // 0x1E3C
    char _unk0x1E3D[0x33];
    unsigned char n1E70;                // 0x1E70
};
struct Object_1410A6CF0_2
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
};
struct Object_1410A6CF0_3
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                  // 0x18
    char _unk0x19[0xB];
    int n24;                            // 0x24
    int n28;                            // 0x28
    int n2C;                            // 0x2C
};
struct Object_1410A6CF0_4
{
    void* _unk0x00[2];
};
struct Object_1410A6CF0_5
{
    void* _unk0x00[3];
};
struct Object_1410A6CF0_6
{
    void* _unk0x00[2];
};
struct Object_1410A6CF0_7
{
    char _unk0x00[0x108];
    unsigned char n108;                 // 0x108
};
struct Object_1410A6CF0_8
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xB];
    int n1C;                            // 0x1C
    int n20;                            // 0x20
};
struct Object_1410A6CF0_9
{
    int _unk0x00[3];
};

struct Vector_1404C95B0
{
    Item_1404C95B0* Add();   // 0x00000001410E8E30
    void* _unk0x00[1];
};
struct Shared_1405830D0
{
    ~Shared_1405830D0();   // 0x0000000141066B60
    void* _unk0x00[1];
};
void* sub_00000001404AAC00(Object_1404AAC00*);   // 0x00000001404AAC00
void* D2UnkSharedPtr14078EEA0(void*, void*);   // 0x0000000141062B90
void sub_0000000141066BA0(void*);   // 0x0000000141066BA0
void* sub_000000014106B400(void*);   // 0x000000014106B400
bool sub_000000014106F770(Object_14106F770*);   // 0x000000014106F770
void sub_00000001410931E0(void*);   // 0x00000001410931E0
void* sub_00000001410E2CF0(void*);   // 0x00000001410E2CF0
void* sub_00000001410E8F20(Object_1410E8F20*, void*);   // 0x00000001410E8F20
void sub_00000001411049A0(void*, void*);   // 0x00000001411049A0
void* sub_000000014110CCF0(void*, void*);   // 0x000000014110CCF0
void* sub_0000000141124900(void*);   // 0x0000000141124900
void sub_0000000141126660(void*);   // 0x0000000141126660
void* sub_0000000141128440(void*);   // 0x0000000141128440
void* sub_0000000141128720(void*);   // 0x0000000141128720
void* sub_0000000141129AB0(void*, void*);   // 0x0000000141129AB0
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
void* PlaceInstance(SceneDefinition*, void*, void*, void*, int, int, void*);   // 0x00000001417A0940
// iblis: differs the caller passes 4 bytes

// 0x00000001410A6CF0
void sub_00000001410A6CF0(Object_1410A6CF0_1* pArg1)
{
    Object_1410A6CF0 tLocal1;
    sub_00000001411049A0(&tLocal1, sub_00000001410E2CF0(&pArg1->n1E70));
    sub_0000000141126660(&pArg1->n1E70);
    void* pLocal2 = sub_00000001416F7360(EntitySystem::GetInstance());
    void* pLocal3 = &tLocal1;
    Object_1410A6CF0_2* pLocal4 = (Object_1410A6CF0_2*)sub_0000000141124900(pLocal3);
    void* pLocal5 = sub_0000000141128440(pLocal3);
    for (; pLocal4 != pLocal5; pLocal4 = (Object_1410A6CF0_2*)(&pLocal4->n30))
    {
        Object_1410A6CF0_3* pLocal6 = (Object_1410A6CF0_3*)pLocal4;
        void* pLocal7 = &pArg1->n2B0;
        Object_1410A6CF0_7* pLocal8 = (Object_1410A6CF0_7*)sub_0000000141129AB0(pLocal7, &pLocal6->n00);
        if (pLocal8 != sub_0000000141128720(&pArg1->n2B0))
        {
            Object_1410A6CF0_4 tLocal9;
            D2UnkSharedPtr14078EEA0(&tLocal9, &pLocal6->n08);
            if (sub_000000014106F770((Object_14106F770*)sub_000000014106B400(&tLocal9)))
            {
                void* pLocal10 = sub_000000014106B400(&tLocal9);
                Object_1410A6CF0_5 tLocal12;
                void* pLocal11 = &tLocal12;
                void* pLocal13 = sub_00000001404AAC00((Object_1404AAC00*)pLocal11);
                int nLocal14 = pLocal6->n2C;
                Object_1410A6CF0_6 tLocal15;
                PlaceInstance((SceneDefinition*)pLocal10, &tLocal15, pLocal2, &pLocal6->n18, nLocal14, 0, pLocal13);
                Object_1410A6CF0_8* pLocal16 = (Object_1410A6CF0_8*)((Vector_1404C95B0*)(&pLocal8->n108))->Add();
                sub_000000014110CCF0(&pLocal16->n00, &tLocal15);
                *(Object_1410A6CF0_9*)(&pLocal16->n10) = *(Object_1410A6CF0_9*)(&pLocal6->n18);
                pLocal16->n1C = pLocal6->n24;
                pLocal16->n20 = pLocal6->n28;
                pArg1->n1E3C = 1;
                sub_0000000141066BA0(&tLocal15);
            }
            else
            {
                void* pLocal17 = &pArg1->n1E70;
                sub_00000001410E8F20((Object_1410E8F20*)pLocal17, pLocal6);
            }
            ((Shared_1405830D0*)(&tLocal9))->Shared_1405830D0::~Shared_1405830D0();
        }
    }
    sub_00000001410931E0(&tLocal1);
}
