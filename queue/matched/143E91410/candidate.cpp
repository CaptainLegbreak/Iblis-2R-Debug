// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143E91410;
struct Object_143E91410
{
    void* _unk0x00[2];
};

extern void* g_000000014B7AF1A8;   // 0x000000014B7AF1A8
extern void* g_000000014B7AF1B8;   // 0x000000014B7AF1B8
void* sub_00000001403EF270(void*);   // 0x00000001403EF270
void* sub_00000001404ED0E0(void*, void*, void*);   // 0x00000001404ED0E0
void* sub_0000000140828B00(void*);   // 0x0000000140828B00
void* sub_0000000140E95480(void*, void*);   // 0x0000000140E95480

// 0x0000000143E91410
void sub_0000000143E91410()
{
    void* pLocal1;
    sub_00000001403EF270(&pLocal1);
    Object_143E91410 tLocal2;
    void* pLocal3;
    g_000000014B7AF1A8 = sub_0000000140828B00(sub_0000000140E95480(&tLocal2, sub_00000001404ED0E0(&pLocal3, &pLocal1, &g_000000014B7AF1B8)));
}
