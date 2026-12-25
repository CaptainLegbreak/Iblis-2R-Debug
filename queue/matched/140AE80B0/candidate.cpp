// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140AE9B10;
struct Object_140AE9D10;
struct Object_140AEC430;
struct Object_140AEC530;
struct Object_140AEC670;
struct Object_140AEC770;
struct Object_140AEC890;
struct Object_140AE80B0;
struct Object_140AE80B0_1;
struct Object_140AE80B0_2;
struct Object_140AE80B0_3;
struct Object_140AE80B0_4;
struct Object_140AE80B0
{
    void* _unk0x00[10];
};
struct Object_140AE80B0_1
{
    void* _unk0x00[12];
};
struct Object_140AE80B0_2
{
    void* _unk0x00[10];
};
struct Object_140AE80B0_3
{
    void* _unk0x00[9];
};
struct Object_140AE80B0_4
{
    void* _unk0x00[9];
};

int sub_0000000140382210(void*);   // 0x0000000140382210
void* sub_000000014039A0F0(void*);   // 0x000000014039A0F0
int sub_0000000140AE9960(unsigned char, void*, int, void*, void*);   // 0x0000000140AE9960
int sub_0000000140AE9B10(unsigned char, int, Object_140AE9B10*);   // 0x0000000140AE9B10
int sub_0000000140AE9D10(unsigned char, int, Object_140AE9D10*);   // 0x0000000140AE9D10
int sub_0000000140AE9E80(unsigned char, int, void*);   // 0x0000000140AE9E80
void sub_0000000140AE9F40(unsigned char, int, void*);   // 0x0000000140AE9F40
void sub_0000000140AEA000(unsigned char, int, void*);   // 0x0000000140AEA000
void* sub_0000000140AEC430(Object_140AEC430*, void*, void*);   // 0x0000000140AEC430
void* sub_0000000140AEC530(Object_140AEC530*, void*, void*, int, int);   // 0x0000000140AEC530
void* sub_0000000140AEC670(Object_140AEC670*, void*, void*);   // 0x0000000140AEC670
void* sub_0000000140AEC770(Object_140AEC770*, void*, int, int);   // 0x0000000140AEC770
void* sub_0000000140AEC890(Object_140AEC890*, void*);   // 0x0000000140AEC890
void* sub_0000000140AEC9F0(void*, void*);   // 0x0000000140AEC9F0

// 0x0000000140AE80B0
int sub_0000000140AE80B0(unsigned char nArg1, void* pArg2, void* pArg3, int nArg4, int nArg5, unsigned int nArg6, void* pArg7, int nArg8)
{
    if ((void*)(unsigned long long)nArg6 >= sub_000000014039A0F0(pArg7))
    {
        return 0;
    }
    switch (nArg8)
    {
    case 0:
    {
            Object_140AE80B0 tLocal1;
        sub_0000000140AEC770((Object_140AEC770*)(&tLocal1), pArg2, nArg4, nArg5);
        int nLocal2 = sub_0000000140382210((char*)sub_000000014039A0F0(pArg7) - (unsigned long long)nArg6);
        void* pLocal3 = sub_0000000140AEC9F0(pArg7, (void*)(unsigned long long)nArg6);
        return sub_0000000140AE9960(nArg1, pLocal3, nLocal2, (void*)sub_0000000140AE9B10, &tLocal1);
    }
    case 1:
    {
            Object_140AE80B0_1 tLocal4;
        sub_0000000140AEC530((Object_140AEC530*)(&tLocal4), pArg2, pArg3, nArg4, nArg5);
        int nLocal5 = sub_0000000140382210((char*)sub_000000014039A0F0(pArg7) - (unsigned long long)nArg6);
        void* pLocal6 = sub_0000000140AEC9F0(pArg7, (void*)(unsigned long long)nArg6);
        return sub_0000000140AE9960(nArg1, pLocal6, nLocal5, (void*)sub_0000000140AE9D10, &tLocal4);
    }
    case 2:
    {
            Object_140AE80B0_2 tLocal7;
        sub_0000000140AEC430((Object_140AEC430*)(&tLocal7), pArg2, pArg3);
        int nLocal8 = sub_0000000140382210((char*)sub_000000014039A0F0(pArg7) - (unsigned long long)nArg6);
        void* pLocal9 = sub_0000000140AEC9F0(pArg7, (void*)(unsigned long long)nArg6);
        return sub_0000000140AE9960(nArg1, pLocal9, nLocal8, (void*)sub_0000000140AE9E80, &tLocal7);
    }
    case 3:
    {
            Object_140AE80B0_3 tLocal10;
        sub_0000000140AEC670((Object_140AEC670*)(&tLocal10), pArg2, pArg3);
        int nLocal11 = sub_0000000140382210((char*)sub_000000014039A0F0(pArg7) - (unsigned long long)nArg6);
        void* pLocal12 = sub_0000000140AEC9F0(pArg7, (void*)(unsigned long long)nArg6);
        return sub_0000000140AE9960(nArg1, pLocal12, nLocal11, (void*)sub_0000000140AE9F40, &tLocal10);
    }
    case 4:
    {
            Object_140AE80B0_4 tLocal13;
        sub_0000000140AEC890((Object_140AEC890*)(&tLocal13), pArg2);
        int nLocal14 = sub_0000000140382210((char*)sub_000000014039A0F0(pArg7) - (unsigned long long)nArg6);
        void* pLocal15 = sub_0000000140AEC9F0(pArg7, (void*)(unsigned long long)nArg6);
        return sub_0000000140AE9960(nArg1, pLocal15, nLocal14, (void*)sub_0000000140AEA000, &tLocal13);
    }
    default:
        return 0;
    }
}
