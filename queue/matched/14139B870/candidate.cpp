// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_140680A10;
struct Object_14139B870;
struct Object_14139B870_1;
struct Object_1413AD760;
struct Object_1413AF380;
struct Object_142FC49E0;
struct sub_0000000140675AB0_Arg;
struct sub_0000000140675AB0_Arg
{
    sub_0000000140675AB0_Arg(void*);   // 0x0000000140675AB0
    sub_0000000140675AB0_Arg(const sub_0000000140675AB0_Arg&);
    char _unk0x00[0x10];
};
struct Object_14139B870_1
{
    void* _unk0x00[2];
    void* p10;                              // 0x10
};
struct Object_14139B870
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};
struct Buffer
{
    char _unk0x00[0xC0];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_0000000140354F20(void*, void*, void*);   // 0x0000000140354F20
void FreeBuffer(Buffer&);   // 0x0000000140366EE0
void sub_0000000140679190(void*);   // 0x0000000140679190
// iblis: differs a destructor, called for a part of the object
bool sub_000000014067AF70(void*);   // 0x000000014067AF70
void* sub_000000014067B010(void*);   // 0x000000014067B010
int sub_0000000140680A10(Object_140680A10*);   // 0x0000000140680A10
void* sub_000000014105ACF0(void*, int);   // 0x000000014105ACF0
void sub_0000000141066930(void*);   // 0x0000000141066930
bool sub_000000014106B280(void*);   // 0x000000014106B280
void sub_000000014121A190(void*);   // 0x000000014121A190
void sub_00000001412387A0(void*, int);   // 0x00000001412387A0
void* sub_00000001412503B0(void*, int);   // 0x00000001412503B0
void* sub_000000014128E820(void*, int);   // 0x000000014128E820
void* sub_00000001413AD760(Object_1413AD760*);   // 0x00000001413AD760
void sub_00000001413AF380(Object_1413AF380*, sub_0000000140675AB0_Arg);   // 0x00000001413AF380
// iblis: differs the caller makes a copy of the object: it is passed by value
void* sub_00000001413ED410(void*, void*);   // 0x00000001413ED410
void* GetInstance();   // 0x00000001416F7130
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
void* sub_0000000142A4DF50(void*, void*, int, void*);   // 0x0000000142A4DF50
void* sub_0000000142FC49E0(Object_142FC49E0*, void*);   // 0x0000000142FC49E0

// 0x000000014139B870
void sub_000000014139B870(Object_14139B870* pArg1, void* pArg2)
{
    Object_14139B870* pLocal1 = pArg1;
    Object_14139B870_1 tLocal2;
    sub_00000001413ED410(pLocal1, &tLocal2);
    if (sub_000000014067AF70(&tLocal2))
    {
        void* pLocal3 = sub_00000001416F7360(GetInstance());
        Object_1413AF380* pLocal4 = (Object_1413AF380*)sub_000000014128E820(pLocal3, pArg1->n10);
        if (pLocal4)
        {
            sub_00000001413AF380(pLocal4, sub_0000000140675AB0_Arg(pArg2));
            unsigned char nLocal5;
            void* pLocal6 = sub_0000000140335370(&nLocal5);
            void* pLocal7 = sub_00000001413AD760((Object_1413AD760*)pLocal4);
            Buffer tLocal8;
            sub_0000000140354F20(&tLocal8, pLocal7, pLocal6);
            void* pLocal9;
            tLocal2.p10 = sub_0000000142A4DF50(&pLocal9, pLocal3, sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(pArg2)), &tLocal8);
            FreeBuffer(tLocal8);
            if (sub_000000014106B280(&pLocal9))
            {
                Object_142FC49E0* pLocal10 = (Object_142FC49E0*)sub_00000001412503B0(pLocal3, sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(pArg2)));
                sub_0000000142FC49E0(pLocal10, &pLocal9);
                sub_00000001412387A0(pLocal3, sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(pArg2)));
            }
            sub_0000000141066930(&pLocal9);
            sub_000000014121A190(sub_000000014105ACF0(pLocal3, pArg1->n10));
        }
    }
    sub_0000000140679190(&tLocal2);
    sub_0000000140679190(pArg2);
}
