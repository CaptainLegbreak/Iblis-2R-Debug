// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143701BD0;
struct Object_143701BD0_1;
struct Object_143701BD0_1
{
    short n00;                              // 0x00
    short n02;                              // 0x02
    short n04;                              // 0x04
    short n06;                              // 0x06
    short n08;                              // 0x08
    short n0A;                              // 0x0A
    short n0C;                              // 0x0C
    short n0E;                              // 0x0E
};
struct Object_143701BD0
{
    int n00;                                // 0x00
    short n04;                              // 0x04
    char _unk0x06[0x2];
    short n08;                              // 0x08
    char _unk0x0A[0x2];
    short n0C;                              // 0x0C
    char _unk0x0E[0x2];
    int n10;                                // 0x10
    int n14;                                // 0x14
    short n18;                              // 0x18
};

void* sub_0000000143701500(void*);   // 0x0000000143701500
void* sub_0000000143701560(void*);   // 0x0000000143701560

// 0x0000000143701BD0
void sub_0000000143701BD0(Object_143701BD0_1* sysTime, long long deltaSeconds)
{
    long long nLocal1 = (long long)sub_0000000143701560(nullptr);
    long long nLocal2 = deltaSeconds;
    deltaSeconds = nLocal2 + nLocal1;
    Object_143701BD0* t = (Object_143701BD0*)sub_0000000143701500(&deltaSeconds);
    sysTime->n00 = (short)(t->n14 + 0x76C);
    sysTime->n02 = (short)(t->n10 + 1);
    sysTime->n04 = t->n18;
    sysTime->n06 = t->n0C;
    sysTime->n08 = t->n08;
    sysTime->n0A = t->n04;
    sysTime->n0C = (short)t->n00;
    sysTime->n0E = (short)(t->n00 * 1000);
}
