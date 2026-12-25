// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct LootFilterString;
struct Object_14038C1A0;
struct Object_14084FD70;
struct Object_14084FD70_1;
struct Object_14084FD70_2;
struct Object_14084FD70_2
{
    void* _unk0x00[2];
};
struct Object_14084FD70_1
{
    char _unk0x00[0x800];
};
struct Object_14084FD70
{
    char _unk0x00[0x800];
};
struct LootFilterString
{
    char _unk0x00[0x28];
};
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014033AC50(void*, void*);   // 0x000000014033AC50
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140363840(void*);   // 0x0000000140363840
void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void* sub_000000014038C1A0(void*, Object_14038C1A0*);   // 0x000000014038C1A0
void* sub_000000014039A230(void*, void*, void*, void*);   // 0x000000014039A230
void* sub_000000014040D240(void*, void*);   // 0x000000014040D240
void* sub_000000014040D2D0(void*, void*);   // 0x000000014040D2D0
void* sub_0000000140583050(void*, void*);   // 0x0000000140583050
void* sub_0000000140F44630(void*);   // 0x0000000140F44630

// 0x000000014084FD70
void sub_000000014084FD70(void* pArg1, void* pArg2)
{
    LootFilterString tLocal1;
    InlineString16(&tLocal1);
    Buffer tLocal2;
    InlineString16(&tLocal2);
    Object_14084FD70 tLocal3;
    sub_000000014040D2D0(&tLocal3, pArg2);
    sub_0000000140387B90(&tLocal1, &tLocal3);
    long long nLocal4 = (long long)sub_0000000140363840(&tLocal1);
    if (nLocal4 != 0)
    {
        long long nLocal5 = nLocal4;
        for (long long nLocal6 = nLocal4 - 1; ; --nLocal6)
        {
            if (*(char*)sub_000000014033AC50(&tLocal1, (void*)nLocal6) == 10)
            {
                Buffer tLocal7;
                sub_000000014038C1A0(&tLocal2, (Object_14038C1A0*)sub_0000000140583050(sub_000000014039A230(&tLocal1, &tLocal7, (void*)(nLocal6 + 1), (void*)(nLocal5 - (nLocal6 + 1))), (void*)"\n"));
                FreeBuffer(tLocal7);
                nLocal5 = nLocal6;
            }
            if (nLocal6 == 0)
            {
                Buffer tLocal8;
                sub_000000014038C1A0(&tLocal2, (Object_14038C1A0*)sub_000000014039A230(&tLocal1, &tLocal8, (void*)nLocal6, (void*)nLocal5));
                FreeBuffer(tLocal8);
                break;
            }
        }
        Object_14084FD70_1 tLocal9;
        sub_000000014040D2D0(&tLocal9, sub_000000014033DC20(&tLocal2));
        sub_000000014040D240(pArg1, &tLocal9);
    }
    Object_14084FD70_2 tLocal10;
    Object_14084FD70_2* pLocal11 = &tLocal10;
    sub_000000014040D240(pArg1, sub_0000000140F44630(sub_0000000140384160(pLocal11, (void*)"newline")));
    FreeBuffer(tLocal2);
    FreeBuffer(*(Buffer*)(&tLocal1));
}
