// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_14035E5A0;
struct Object_14035E5E0;
struct Object_1403DC950;
struct Object_1417C0E60;
struct Object_1417C0E60_1;
struct Object_1417C0E60_2;
struct Object_1417C0E60_3;
struct sub_000000014108FAF0_Arg;
struct sub_000000014108FAF0_Arg
{
    sub_000000014108FAF0_Arg(void*);   // 0x000000014108FAF0
    sub_000000014108FAF0_Arg(const sub_000000014108FAF0_Arg&);
    char _unk0x00[0x8];
};
struct Object_1417C0E60_3
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1417C0E60_2
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1417C0E60_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1417C0E60
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Buffer
{
    char _unk0x00[0xC0];
};
struct Object_14035E5A0
{
    char _unk0x00[0x10];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_0000000140354F20(void*, void*, void*);   // 0x0000000140354F20
bool sub_0000000140357020(void**, void*);   // 0x0000000140357020
void* sub_00000001403574B0(void*);   // 0x00000001403574B0
void* sub_000000014035E1B0(void*);   // 0x000000014035E1B0
bool sub_000000014035E5A0(Object_14035E5A0*);   // 0x000000014035E5A0
bool sub_000000014035E5E0(Object_14035E5E0*);   // 0x000000014035E5E0
void FreeBuffer(Buffer&);   // 0x0000000140366EE0
void sub_00000001403D4C20(void*);   // 0x00000001403D4C20
void* sub_00000001403DBB70(void*, void*);   // 0x00000001403DBB70
bool sub_00000001403DC950(Object_1403DC950*);   // 0x00000001403DC950
void* sub_00000001403E40C0(void*);   // 0x00000001403E40C0
void* sub_00000001403E4670(void*);   // 0x00000001403E4670
void sub_0000000140868830(void*, void*);   // 0x0000000140868830
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000141035170(void*);   // 0x0000000141035170
void* sub_0000000141037060(void*, void*, void*);   // 0x0000000141037060
void* sub_00000001410370F0(void*, void*);   // 0x00000001410370F0
void* sub_00000001410371E0(void*, void*);   // 0x00000001410371E0
void* sub_00000001417C4BA0(void*, int, void*, sub_000000014108FAF0_Arg);   // 0x00000001417C4BA0

// 0x00000001417C0E60
void sub_00000001417C0E60(void* pArg1, int nArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = sub_00000001417C4BA0(pArg1, nArg2, pArg3, sub_000000014108FAF0_Arg(pArg4));
    void* pLocal2;
    sub_0000000141037060(pArg4, &pLocal2, (void*)"vfx");
    void* pLocal3;
    if (sub_0000000140357020(&pLocal2, *(void**)sub_00000001410371E0(pArg4, &pLocal3)) && sub_00000001403DC950((Object_1403DC950*)(&((Object_1417C0E60*)sub_00000001403574B0(&pLocal2))->n10)))
    {
        void* pLocal4 = &((Object_1417C0E60_1*)sub_00000001403574B0(&pLocal2))->n10;
        void* pLocal5;
        sub_00000001403DBB70(pLocal4, &pLocal5);
        void* pLocal6 = &pLocal5;
        Object_14035E5A0* pLocal7 = (Object_14035E5A0*)sub_00000001403E40C0(pLocal6);
        for (Object_14035E5A0* pLocal8 = (Object_14035E5A0*)sub_00000001403E4670(pLocal6); pLocal7 != pLocal8; ++pLocal7)
        {
            Object_14035E5A0* pLocal9 = pLocal7;
            if (!sub_000000014035E5A0(pLocal9))
                continue;
            void* pLocal10;
            sub_00000001410370F0(pLocal9, &pLocal10);
            void* pLocal11;
            sub_0000000141037060(&pLocal10, &pLocal11, (void*)"filename");
            void* pLocal12;
            if (sub_0000000140357020(&pLocal11, *(void**)sub_00000001410371E0(&pLocal10, &pLocal12)) && sub_000000014035E5E0((Object_14035E5E0*)(&((Object_1417C0E60_2*)sub_00000001403574B0(&pLocal11))->n10)))
            {
                void* pLocal13 = pLocal1;
                unsigned char nLocal14;
                void* pLocal15 = sub_0000000140335370(&nLocal14);
                void* pLocal16 = sub_000000014035E1B0(&((Object_1417C0E60_3*)sub_00000001403574B0(&pLocal11))->n10);
                Buffer tLocal17;
                sub_0000000140354F20(&tLocal17, pLocal16, pLocal15);
                sub_0000000140868830(pLocal13, &tLocal17);
                FreeBuffer(tLocal17);
            }
            sub_0000000141035170(&pLocal10);
        }
        sub_00000001403D4C20(&pLocal5);
    }
    sub_0000000141035170(pArg4);
}
