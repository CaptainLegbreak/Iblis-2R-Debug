// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_145272E00;
struct Object_145272E00_1;
struct Object_145272E00_2;
struct Object_145272E00_3;
struct Object_145272E00_4;
struct Object_145272E00_5;
struct Object_145272E00_6;
struct Object_145279C30;
struct Object_145272E00_6
{
    void* _unk0x00[3];
};
struct Object_145272E00_5
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_145272E00_4
{
    void* _unk0x00[3];
};
struct Object_145272E00_3
{
    void* _unk0x00[3];
};
struct Object_145272E00_2
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_145272E00_1
{
    void* _unk0x00[3];
};
struct Object_145272E00
{
    void* _unk0x00[3];
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_000000014034CF20(void*, void*);   // 0x000000014034CF20
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
bool sub_00000001404777B0(void*, void*);   // 0x00000001404777B0
void* sub_000000014047E290(void*, void*);   // 0x000000014047E290
bool sub_000000014066A300(void*, void*);   // 0x000000014066A300
void* sub_0000000144A51FF0(void*);   // 0x0000000144A51FF0
void* sub_0000000144A52020(void*, void*, void*);   // 0x0000000144A52020
bool sub_00000001450D73F0(void*, void*);   // 0x00000001450D73F0
void* sub_0000000145279C30(Object_145279C30*);   // 0x0000000145279C30
void* sub_0000000145279C60(void*);   // 0x0000000145279C60

// 0x0000000145272E00
bool sub_0000000145272E00(Object_145279C30* pArg1, void* pArg2)
{
    Buffer tLocal1;
    unsigned char nLocal2;
    sub_00000001403353E0(&tLocal1, (void const*)"guid", (unsigned long long)sub_0000000140335370(&nLocal2));
    Object_145272E00 tLocal3;
    sub_0000000144A52020(pArg2, &tLocal3, &tLocal1);
    FreeBuffer(tLocal1);
    Object_145272E00_1 tLocal4;
    void* pLocal5;
    void* pLocal6;
    if (sub_00000001404777B0(&tLocal3, sub_000000014047E290(pArg2, &tLocal4)) && (pLocal6 = sub_0000000145279C60(pArg1), (pLocal5 = &((Object_145272E00_2*)sub_0000000144A51FF0(&tLocal3))->n28, sub_000000014034CF20(pLocal5, pLocal6))))
        return true;
    Buffer tLocal7;
    unsigned char nLocal8;
    sub_00000001403353E0(&tLocal7, (void const*)"filter", (unsigned long long)sub_0000000140335370(&nLocal8));
    Object_145272E00_3 tLocal9;
    sub_0000000144A52020(pArg2, &tLocal9, &tLocal7);
    FreeBuffer(tLocal7);
    Object_145272E00_4 tLocal10;
    void* pLocal11;
    void* pLocal12;
    if (sub_00000001404777B0(&tLocal9, sub_000000014047E290(pArg2, &tLocal10)) && (pLocal12 = sub_0000000145279C30(pArg1), (pLocal11 = &((Object_145272E00_5*)sub_0000000144A51FF0(&tLocal9))->n28, sub_000000014066A300(pLocal11, pLocal12))))
        return true;
    else
    {
        Object_145272E00_6 tLocal13;
        if (sub_00000001450D73F0(&tLocal9, sub_000000014047E290(pArg2, &tLocal13)) && !sub_00000001403975D0(sub_0000000145279C30(pArg1)))
            return true;
    }
    return false;
}
