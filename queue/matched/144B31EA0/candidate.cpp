// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144B31EA0;
struct Object_144B31EA0_1;
struct alignas(8) Object_144B31EA0
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int _unk0x0C;
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
    int _unk0x2C;
    void* _unk0x30[3];
};
struct Object_144B31EA0_1
{
    long long _unk0x00[2];
};

void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
int sub_0000000140362420(void*, void*, void*, ...);   // 0x0000000140362420
void* SinceEpoch(void*, void*);   // 0x00000001408A7A40
void* sub_000000014102C6F0(void*);   // 0x000000014102C6F0
void* sub_00000001437305F0(void*, void*);   // 0x00000001437305F0
void* sub_0000000143730AE0(void*);   // 0x0000000143730AE0
void sub_0000000144B32120(void*, void*);   // 0x0000000144B32120

// 0x0000000144B31EA0
void* sub_0000000144B31EA0(void* pArg1, void* pArg2, int nArg3)
{
    Object_144B31EA0 tLocal1;
    tLocal1.p00 = sub_000000014102C6F0(pArg2);
    sub_0000000144B32120(&tLocal1.n20, &tLocal1);
    tLocal1.p10 = (void*)16;
    Object_144B31EA0_1 tLocal2 = {};
    switch (nArg3)
    {
    case 0:
        sub_0000000140362420(&tLocal2, (void*)16, (void*)"%02i:%02i:%02i", tLocal1.n28, tLocal1.n24, tLocal1.n20);
        break;
    case 1:
        sub_00000001437305F0(&tLocal1.n08, SinceEpoch(pArg2, &tLocal1.n18));
        sub_0000000140362420(&tLocal2, (void*)16, (void*)"%02i:%02i:%02i.%06lli", tLocal1.n28, tLocal1.n24, tLocal1.n20, (void*)((long long)sub_0000000143730AE0(&tLocal1.n08) % 0xF4240));
    }
    unsigned char nLocal3;
    String_143E5C680(pArg1, &tLocal2, (unsigned long long)Allocator_143E5C680(&nLocal3));
    return pArg1;
}
