// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct D2RLoadingStrc;
struct Object_140356B90;
struct UISystem;
struct Unk_14156D0E0;
struct sub_000000014035B680_Arg;
struct sub_0000000140362550_Pair;
struct sub_000000014035B680_Arg
{
    sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
    char _unk0x00[0x88];
};
struct sub_0000000140362550_Pair
{
    char _unk0x00[0x28];
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct Unk_14156D0E0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct UISystem
{
    void Broadcast();   // 0x000000014158E890
};

extern unsigned char g_000000014B84E4EC;   // 0x000000014B84E4EC
extern unsigned char g_000000014B84E4ED;   // 0x000000014B84E4ED
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140355A80(void*, sub_000000014035B680_Arg, sub_000000014035B680_Arg);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
int sub_0000000140362550(sub_0000000140362550_Pair const*, sub_0000000140362550_Pair const*);   // 0x0000000140362550
// iblis: differs the result is used here
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void OnOpened(D2RLoadingStrc*);   // 0x00000001415B05C0
void* sub_0000000144011A70(void*);   // 0x0000000144011A70
void sub_0000000144029630(Unk_14156D0E0*, int);   // 0x0000000144029630

// 0x0000000144028600
void sub_0000000144028600(Unk_14156D0E0* pArg1)
{
    g_000000014B84E4EC = 0;
    g_000000014B84E4ED = 0;
    sub_0000000144029630(pArg1, 0);
    Buffer tLocal1;
    bool bLocal2 = !sub_00000001403975D0(sub_0000000144011A70(&tLocal1));
    FreeBuffer(tLocal1);
    if (bLocal2)
    {
        sub_0000000140362550_Pair tLocal3;
        sub_0000000144011A70(&tLocal3);
        sub_0000000140362550_Pair* pLocal4 = &tLocal3;
        if (!sub_0000000140362550((sub_0000000140362550_Pair const*)pLocal4, (sub_0000000140362550_Pair const*)(&pArg1->n08)))
        {
            sub_0000000144029630(pArg1, 2);
            Object_140356B90 tLocal5;
            void* pLocal6 = sub_0000000140355A80(&tLocal5, sub_000000014035B680_Arg((void*)"CharacterCreate", (void*)15), sub_000000014035B680_Arg((void*)"Hover", (void*)5));
            void* pLocal7 = sub_000000014033DC20(&pArg1->n08);
            ((UISystem*)sub_0000000140390D80(pLocal6, pLocal7))->Broadcast();
            sub_0000000140356B90(&tLocal5);
        }
        FreeBuffer(*(Buffer*)(&tLocal3));
    }
    OnOpened((D2RLoadingStrc*)pArg1);
}
