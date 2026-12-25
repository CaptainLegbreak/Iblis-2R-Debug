// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1403558F0;
struct Object_141481330;
struct Object_141481330_1;
struct Object_141481330_2;
struct Streamer;
struct Object_141481330_2
{
    void* _unk0x00[2];
};
struct Object_141481330_1
{
    char _unk0x00[0x28];
};
struct Object_141481330
{
    void* _unk0x00[9];
};
struct Buffer
{
    void* _unk0x00[2];
};
struct Object_1403558F0
{
    void* _unk0x00[24];
};
struct sub_0000000141485D00_Value
{
    sub_0000000141485D00_Value();
    void* _unk0x00[9];
};

extern char g_0000000145EE236F[];   // 0x0000000145EE236F
void* sub_00000001403558F0(Object_1403558F0*, void*);   // 0x00000001403558F0
void ReleaseBuffer(Buffer&);   // 0x0000000140427010
void sub_00000001404270D0(void*);   // 0x00000001404270D0
// iblis: differs a destructor, called for a part of the object
sub_0000000141485D00_Value sub_0000000141485D00(void*);   // 0x0000000141485D00
// iblis: differs the class is given back by value
void sub_0000000141485D50(void*, void*);   // 0x0000000141485D50
void* sub_000000014148A850(void*, void*, void*, void*);   // 0x000000014148A850
void* sub_000000014148F340(void*, void*);   // 0x000000014148F340
void* sub_00000001419855E0();   // 0x00000001419855E0
void* sub_0000000141985900(Streamer*, void*, void*, int);   // 0x0000000141985900

// 0x0000000141481330
void sub_0000000141481330()
{
    void* pLocal1 = (void*)"data/hd/global/excel/AttackFXGlobals.json";
    void* pLocal2;
    sub_000000014148F340(&pLocal2, &pLocal1);
    Object_1403558F0 tLocal3;
    sub_00000001403558F0(&tLocal3, pLocal1);
    sub_0000000141485D00(&pLocal2);
    int nLocal5 = 3;
    Object_141481330_1 tLocal6;
    Object_141481330_2 tLocal7;
    sub_0000000141485D50(&tLocal6, sub_000000014148A850(&tLocal7, &pLocal2, g_0000000145EE236F, &nLocal5));
    Streamer* pLocal8 = (Streamer*)sub_00000001419855E0();
    Buffer tLocal9;
    sub_0000000141985900(pLocal8, &tLocal9, &tLocal3, 1);
    ReleaseBuffer(tLocal9);
    sub_00000001404270D0(&tLocal3);
}
