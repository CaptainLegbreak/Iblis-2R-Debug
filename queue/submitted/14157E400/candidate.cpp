// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14157E400;
struct Object_14157E400_1;
struct Object_14157E400_2;
struct Object_14157E400_3;
struct Object_14157E400_4;
struct Object_14157E990;
struct Object_14157FAF0;
struct sub_000000014033A950_Object;
struct Object_14157E400_4
{
    char _unk0x00[0x8];
    Object_14157FAF0* p08;                  // 0x08
};
struct Object_14157E400_3
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_14157E400_2
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_14157E400_1
{
    void* _unk0x00[4];
};
struct Object_14157E400
{
    void* _unk0x00[3];
};
struct Object_14157E990
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x1F];
    unsigned char n30;                      // 0x30
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void* sub_0000000141572710(void*, void*, void*);   // 0x0000000141572710
void* sub_0000000141576190(void*, void*);   // 0x0000000141576190
bool sub_00000001415766F0(void*, void*);   // 0x00000001415766F0
void* sub_0000000141576830(void*, void*);   // 0x0000000141576830
void* sub_0000000141576AE0(void*);   // 0x0000000141576AE0
void* sub_0000000141576B10(void*);   // 0x0000000141576B10
void* sub_000000014157C990(void*, void*);   // 0x000000014157C990
void* sub_000000014157D690(void*, void*);   // 0x000000014157D690
void* sub_000000014157E170(void*, void*, void*);   // 0x000000014157E170
void* sub_000000014157E990(Object_14157E990*);   // 0x000000014157E990
void sub_000000014157FAF0(void*, void*, void*, Object_14157FAF0*);   // 0x000000014157FAF0

// 0x000000014157E400
void sub_000000014157E400(Object_14157E990* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1;
    sub_0000000140339D20(&pLocal1, &pArg1->n08);
    void* pLocal2 = &pArg1->n10;
    Object_14157E400 tLocal3;
    sub_000000014157E170(pLocal2, &tLocal3, pArg2);
    void* pLocal4 = &pArg1->n10;
    Object_14157E400_1 tLocal5;
    if (sub_00000001415766F0(&tLocal3, sub_000000014157D690(pLocal4, &tLocal5)))
    {
        sub_0000000141576190(&((Object_14157E400_2*)sub_0000000141576B10(&((Object_14157E400_3*)sub_0000000141576AE0(&tLocal3))->n08))->n08, pArg3);
        void* pLocal6 = &pArg1->n30;
        Object_14157FAF0* pLocal7 = ((Object_14157E400_4*)sub_0000000141576AE0(&tLocal3))->p08;
        Object_14157FAF0* pLocal8 = pLocal7;
        void* pLocal9 = &pArg1->n30;
        void* pLocal10;
        void* pLocal11 = *(void**)sub_000000014157C990(pLocal9, &pLocal10);
        void* pLocal12 = pLocal11;
        sub_000000014157FAF0(pLocal6, pLocal12, &pArg1->n30, pLocal8);
        sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
        return;
    }
    void* pLocal13 = &pArg1->n30;
    sub_0000000141572710(pLocal13, pArg2, pArg3);
    void* pLocal14 = &pArg1->n30;
    void* pLocal15;
    void* pLocal16 = *(void**)sub_000000014157C990(pLocal14, &pLocal15);
    void* pLocal17 = &pArg1->n10;
    *(void**)sub_0000000141576830(pLocal17, pArg2) = pLocal16;
    sub_000000014157E990(pArg1);
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
}
