// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142FDD8A0;
struct Object_142FDDCC0;
struct Object_142FD8DA0;
struct Object_142FD8DA0_1;
struct Object_142FD8DA0_2;
struct Object_142FD8DA0_3;
struct Object_142FD8DA0_4;
struct Object_142FD8DA0
{
    int _unk0x00[3];
};
struct Object_142FD8DA0_1
{
    char _unk0x00[0x19];
    unsigned char n19;                  // 0x19
    char _unk0x1A[0x16];
    unsigned char n30;                  // 0x30
};
struct Object_142FD8DA0_2
{
    long long _unk0x00[2];
};
struct Object_142FD8DA0_3
{
    long long _unk0x00[2];
};
struct Object_142FD8DA0_4
{
    long long _unk0x00[4];
};

extern float g_0000000149A65E98;   // 0x0000000149A65E98
Object_142FD8DA0 sub_0000000140534A50(float, void*);   // 0x0000000140534A50
// iblis: differs it hands back a struct
bool sub_0000000142FDD470(void*, void*, void*);   // 0x0000000142FDD470
void* sub_0000000142FDD8A0(Object_142FDD8A0*, void*);   // 0x0000000142FDD8A0
void* sub_0000000142FDDCC0(Object_142FDDCC0*, void*, int, Object_142FD8DA0_3);   // 0x0000000142FDDCC0
// iblis: differs a struct is passed by value
void sub_0000000142FDDD90(void*);   // 0x0000000142FDDD90
bool sub_0000000143165FC0();   // 0x0000000143165FC0

// 0x0000000142FD8DA0
bool sub_0000000142FD8DA0(Object_142FD8DA0_1* pArg1, void* pArg2, void* pArg3)
{
    if (!sub_0000000142FDD470(pArg1, pArg2, (void*)&(const Object_142FD8DA0&)sub_0000000140534A50(g_0000000149A65E98, pArg3)))
    {
        if (!pArg1->n19 && !sub_0000000143165FC0())
        {
            Object_142FD8DA0_2 tLocal1;
            *(Object_142FD8DA0*)(&tLocal1) = sub_0000000140534A50(g_0000000149A65E98, pArg3);
            void* pLocal2 = &pArg1->n30;
            Object_142FD8DA0_4 tLocal3;
            sub_0000000142FDD8A0((Object_142FDD8A0*)pLocal2, sub_0000000142FDDCC0((Object_142FDDCC0*)(&tLocal3), pArg2, 3, *(Object_142FD8DA0_3*)(&tLocal1)));
            sub_0000000142FDDD90(&tLocal3);
        }
        return false;
    }
    return true;
}
