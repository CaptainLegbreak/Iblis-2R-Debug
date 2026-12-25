// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143842F30;
struct Object_143842F30_1;
struct Object_143842F30_2;
struct Object_143842F30_3;
struct Object_143842F30_4;
struct Object_143842F30_5;
struct Object_143842F30_6;
struct Object_143842F30_7;
struct Object_143842F30_7
{
    void* _unk0x00[4];
};
struct Object_143842F30_6
{
    void* _unk0x00[2];
};
struct Object_143842F30_5
{
    void* _unk0x00[2];
};
struct Object_143842F30_4
{
    void* _unk0x00[2];
};
struct Object_143842F30_3
{
    void* _unk0x00[2];
};
struct Object_143842F30_2
{
    void* _unk0x00[2];
};
struct Object_143842F30_1
{
    void* _unk0x00[3];
};
struct Object_143842F30
{
    void* _unk0x00[3];
};

void* sub_00000001431F0900(void*, void*);   // 0x00000001431F0900
void sub_00000001431F19F0(void*);   // 0x00000001431F19F0
void sub_000000014383FCA0(void*, void*, void*);   // 0x000000014383FCA0
void* sub_0000000143847910(void*, void*);   // 0x0000000143847910
void* sub_0000000143847BA0(void*, void*);   // 0x0000000143847BA0
void* sub_0000000143847E90(void*);   // 0x0000000143847E90
void* sub_00000001438481B0(void*, void*);   // 0x00000001438481B0
void* sub_00000001438482F0(void*, void*);   // 0x00000001438482F0
void sub_0000000143848D20(void*);   // 0x0000000143848D20
void sub_0000000143848E70(void*);   // 0x0000000143848E70
void sub_0000000143849020(void*);   // 0x0000000143849020
void sub_0000000143849180(void*);   // 0x0000000143849180
void sub_0000000143849210(void*);   // 0x0000000143849210

// 0x0000000143842F30
void sub_0000000143842F30(void* pArg1, void* pArg2, void* pArg3, float fArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8)
{
    Object_143842F30 tLocal1;
    sub_000000014383FCA0(pArg1, (void*)"displayWindow", sub_0000000143847910(&tLocal1, pArg2));
    sub_0000000143848D20(&tLocal1);
    Object_143842F30_1 tLocal2;
    sub_000000014383FCA0(pArg1, (void*)"dataWindow", sub_0000000143847910(&tLocal2, pArg3));
    sub_0000000143848D20(&tLocal2);
    Object_143842F30_2 tLocal3;
    sub_000000014383FCA0(pArg1, (void*)"pixelAspectRatio", sub_00000001431F0900(&tLocal3, &fArg4));
    sub_00000001431F19F0(&tLocal3);
    Object_143842F30_3 tLocal4;
    sub_000000014383FCA0(pArg1, (void*)"screenWindowCenter", sub_0000000143847BA0(&tLocal4, pArg5));
    sub_0000000143848E70(&tLocal4);
    Object_143842F30_4 tLocal5;
    sub_000000014383FCA0(pArg1, (void*)"screenWindowWidth", sub_00000001431F0900(&tLocal5, &pArg6));
    sub_00000001431F19F0(&tLocal5);
    Object_143842F30_5 tLocal6;
    sub_000000014383FCA0(pArg1, (void*)"lineOrder", sub_00000001438482F0(&tLocal6, &pArg7));
    sub_0000000143849210(&tLocal6);
    Object_143842F30_6 tLocal7;
    sub_000000014383FCA0(pArg1, (void*)"compression", sub_00000001438481B0(&tLocal7, &pArg8));
    sub_0000000143849180(&tLocal7);
    Object_143842F30_7 tLocal8;
    sub_000000014383FCA0(pArg1, (void*)"channels", sub_0000000143847E90(&tLocal8));
    sub_0000000143849020(&tLocal8);
}
