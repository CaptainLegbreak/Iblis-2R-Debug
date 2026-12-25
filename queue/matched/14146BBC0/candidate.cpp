// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1403558F0;
struct Object_14146BBC0;
struct Object_14146BBC0_1;
struct Object_14146BBC0_2;
struct Streamer;
struct Object_14146BBC0_2
{
    void* _unk0x00[3];
};
struct Object_14146BBC0_1
{
    char _unk0x00[0x28];
};
struct Object_14146BBC0
{
    void* _unk0x00[9];
};
struct Buffer
{
    void* _unk0x00[2];
};
struct Object_1403558F0
{
    void* _unk0x00[23];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9;
    short _unk0xBA;
    int _unk0xBC;
};
struct sub_000000014146ED60_Value
{
    sub_000000014146ED60_Value();
    void* _unk0x00[9];
};

extern char g_0000000145ED1E5B[];   // 0x0000000145ED1E5B
void* sub_00000001403558F0(Object_1403558F0*, void*);   // 0x00000001403558F0
void ReleaseBuffer(Buffer&);   // 0x0000000140427010
void sub_00000001404270D0(void*);   // 0x00000001404270D0
// iblis: differs a destructor, called for a part of the object
sub_000000014146ED60_Value sub_000000014146ED60(void*);   // 0x000000014146ED60
// iblis: differs the class is given back by value
void sub_000000014146EDB0(void*, void*);   // 0x000000014146EDB0
void* sub_0000000141473420(void*, void*, void*, void*);   // 0x0000000141473420
void* sub_0000000141474A30(void*, void*);   // 0x0000000141474A30
void* sub_00000001419855E0();   // 0x00000001419855E0
void* sub_0000000141985900(Streamer*, void*, void*, int);   // 0x0000000141985900

// 0x000000014146BBC0
void sub_000000014146BBC0(void* pArg1)
{
    void* pLocal1;
    sub_0000000141474A30(&pLocal1, pArg1);
    Object_1403558F0 tLocal2;
    sub_00000001403558F0(&tLocal2, (void*)"data/hd/env/weather/weather_effects.json");
    tLocal2.nB8 = 0;
    sub_000000014146ED60(&pLocal1);
    int nLocal4 = 3;
    Object_14146BBC0_1 tLocal5;
    Object_14146BBC0_2 tLocal6;
    sub_000000014146EDB0(&tLocal5, sub_0000000141473420(&tLocal6, &pLocal1, g_0000000145ED1E5B, &nLocal4));
    Streamer* pLocal7 = (Streamer*)sub_00000001419855E0();
    Buffer tLocal8;
    sub_0000000141985900(pLocal7, &tLocal8, &tLocal2, 1);
    ReleaseBuffer(tLocal8);
    sub_00000001404270D0(&tLocal2);
}
