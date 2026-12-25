// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140357790_1;
struct Object_1415B0BC0;
struct Object_1415B0C20;
struct Object_1416AC510;
struct Object_1416AC510_1;
struct Object_1416AC510
{
    char _unk0x00[0xB0];
    unsigned char nB0;                  // 0xB0
};
struct Object_1416AC510_1
{
    void* _unk0x00[2];
};

void* sub_0000000140357790(Object_140357790_1*, int);   // 0x0000000140357790
void* sub_000000014069E4D0(void*, void*);   // 0x000000014069E4D0
int sub_0000000140847840(void*);   // 0x0000000140847840
int sub_00000001408DC000(void*);   // 0x00000001408DC000
void sub_00000001415B0BC0(Object_1415B0BC0*, int);   // 0x00000001415B0BC0
void sub_00000001415B0C20(Object_1415B0C20*, int);   // 0x00000001415B0C20
void sub_00000001415B9470(void*);   // 0x00000001415B9470

// 0x00000001416AC510
void sub_00000001416AC510(Object_1416AC510* pArg1)
{
    void* pLocal1 = &pArg1->nB0;
    Object_1416AC510_1 tLocal3;
    void* pLocal2 = sub_0000000140357790((Object_140357790_1*)sub_000000014069E4D0(pLocal1, &tLocal3), 2);
    void* pLocal4 = &pArg1->nB0;
    sub_00000001415B0BC0((Object_1415B0BC0*)pLocal4, sub_0000000140847840(pArg1) / 2 - *(int*)((char*)&pLocal2 + 0));
    void* pLocal5 = &pArg1->nB0;
    sub_00000001415B0C20((Object_1415B0C20*)pLocal5, sub_00000001408DC000(pArg1) - *(int*)((char*)&pLocal2 + 4));
    sub_00000001415B9470(pArg1);
}
