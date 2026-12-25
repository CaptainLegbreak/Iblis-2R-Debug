// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14040D670;
struct Object_14041CE20_1;
struct Object_14041E630;
struct Object_14041E630_1;
struct Object_14069E330;
struct Owner_140198340;
struct Object_1407250E0;
struct Object_1407250E0_1;
struct Object_1407250E0_2;
struct Object_1407250E0
{
    void* _unk0x00[3];
};
struct Object_1407250E0_1
{
    char _unk0x00[0x630];
    unsigned char n630;                 // 0x630
};
struct Object_1407250E0_2
{
    void* p00;                          // 0x00
};

void* sub_00000001403576C0(void*, void*);   // 0x00000001403576C0
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_000000014040D670(Object_14040D670*, void*, void*);   // 0x000000014040D670
void* sub_000000014041CE20(Object_14041CE20_1*, float);   // 0x000000014041CE20
void* sub_000000014041E630(Object_14041E630_1*, Object_14041E630*);   // 0x000000014041E630
float sub_000000014069E380(Object_14069E330*);   // 0x000000014069E380
void* sub_00000001407281A0(void*, void*, void*);   // 0x00000001407281A0
int sub_0000000140728520(Owner_140198340*);   // 0x0000000140728520
void* sub_000000014088E4E0(void*, void*, void*, void*);   // 0x000000014088E4E0
void* sub_00000001415B0EA0(Object_14069E330*, void**);   // 0x00000001415B0EA0

// 0x00000001407250E0
void* sub_00000001407250E0(Object_1407250E0_1* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_1407250E0 tLocal2;
    void* pLocal1 = sub_000000014088E4E0(pArg1, &tLocal2, pArg3, pArg4);
    void* pLocal3;
    sub_000000014041E630((Object_14041E630_1*)pLocal1, (Object_14041E630*)(&pLocal3));
    void* pLocal4 = sub_000000014041CE20((Object_14041CE20_1*)(&pArg1->n630), sub_000000014069E380((Object_14069E330*)pArg1));
    void* pLocal6;
    void* pLocal5 = sub_00000001407281A0(pArg1, &pLocal6, pArg4);
    void* pLocal8;
    void* pLocal7 = sub_00000001415B0EA0((Object_14069E330*)pArg1, &pLocal8);
    void* pLocal9 = sub_00000001403576C0(pLocal7, pLocal5);
    Object_1407250E0_2 tLocal10;
    tLocal10.p00 = sub_00000001403576C0(&pLocal9, &pLocal4);
    *(int*)((char*)&tLocal10 + 4) -= sub_0000000140728520((Owner_140198340*)pArg1);
    sub_000000014040D670((Object_14040D670*)pArg2, tLocal10.p00, pLocal3);
    return pArg2;
}
