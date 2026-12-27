// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434EF480;
struct Object_1434EF480_1;
struct Object_1434EF480_10;
struct Object_1434EF480_11;
struct Object_1434EF480_12;
struct Object_1434EF480_13;
struct Object_1434EF480_14;
struct Object_1434EF480_2;
struct Object_1434EF480_3;
struct Object_1434EF480_4;
struct Object_1434EF480_5;
struct Object_1434EF480_6;
struct Object_1434EF480_7;
struct Object_1434EF480_8;
struct Object_1434EF480_9;
struct Object_14351AAC0_1;
struct Object_1434EF480_14
{
    char _unk0x00[0x17C];
    int n17C;                               // 0x17C
};
struct Object_1434EF480_13
{
    char _unk0x00[0x1A4];
    int n1A4;                               // 0x1A4
};
struct Object_1434EF480_12
{
    char _unk0x00[0x1A0];
    int n1A0;                               // 0x1A0
};
struct Object_1434EF480_11
{
    char _unk0x00[0x17C];
    int n17C;                               // 0x17C
};
struct Object_1434EF480_10
{
    char _unk0x00[0x17C];
    int n17C;                               // 0x17C
};
struct Object_1434EF480_9
{
    char _unk0x00[0x144];
    int n144;                               // 0x144
};
struct Object_1434EF480_8
{
    char _unk0x00[0x17C];
    int n17C;                               // 0x17C
};
struct Object_1434EF480_7
{
    char _unk0x00[0x144];
    unsigned int n144;                      // 0x144
};
struct Object_1434EF480_6
{
    char _unk0x00[0x17C];
    unsigned char n17C;                     // 0x17C
};
struct Object_1434EF480_5
{
    char _unk0x00[0x17C];
    int n17C;                               // 0x17C
};
struct Object_1434EF480_4
{
    char _unk0x00[0x17C];
    unsigned int n17C;                      // 0x17C
};
struct Object_1434EF480_3
{
    char _unk0x00[0x17C];
    unsigned int n17C;                      // 0x17C
};
struct Object_1434EF480_2
{
    char _unk0x00[0x17C];
    int n17C;                               // 0x17C
};
struct Object_1434EF480_1
{
    char _unk0x00[0x128];
    Object_14351AAC0_1* p128;               // 0x128
};
struct Object_1434EF480
{
    char _unk0x00[0x128];
    void* p128;                             // 0x128
};

void* sub_00000001434FB2F0(void*, void*);   // 0x00000001434FB2F0
void sub_00000001434FBA40(void*);   // 0x00000001434FBA40
bool sub_00000001434FBBC0(void*, void*);   // 0x00000001434FBBC0
void* sub_00000001434FBCA0(void*);   // 0x00000001434FBCA0
void* sub_000000014351AAC0(Object_14351AAC0_1*, long long, int);   // 0x000000014351AAC0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_00000001437D6850(unsigned long);   // 0x00000001437D6850

// 0x00000001434EF480
int sub_00000001434EF480(void* pArg1, unsigned int nArg2, int* pArg3, int nArg4)
{
    if (0 != 1)
        LogWrite((char const*)"SFileTraceFileInternal", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SFile.cpp", 0x1521, (char const*)"SFileSetFilePointer(%p, %d, %p, %u)", pArg1, nArg2, pArg3, nArg4);
    void* pLocal1;
    sub_00000001434FB2F0(&pLocal1, pArg1);
    if (sub_00000001434FBBC0(&pLocal1, nullptr))
    {
        int nLocal2 = -1;
        sub_00000001434FBA40(&pLocal1);
        return nLocal2;
    }
    if (((Object_1434EF480*)sub_00000001434FBCA0(&pLocal1))->p128)
    {
        long long nLocal3 = (long long)(int)nArg2;
        if (pArg3)
        {
            long long nLocal4 = *pArg3;
            nLocal3 = (unsigned long long)nArg2 | nLocal4 << 32;
        }
        int nLocal5 = (int)sub_000000014351AAC0(((Object_1434EF480_1*)sub_00000001434FBCA0(&pLocal1))->p128, nLocal3, nArg4);
        sub_00000001434FBA40(&pLocal1);
        return nLocal5;
    }
    if (pArg3 && *pArg3 != 0)
    {
        sub_00000001437D6850(87);
        int nLocal6 = -1;
        sub_00000001434FBA40(&pLocal1);
        return nLocal6;
    }
    int nLocal7 = ((Object_1434EF480_2*)sub_00000001434FBCA0(&pLocal1))->n17C;
    int nLocal8;
    switch (nArg4)
    {
    case 0:
        ((Object_1434EF480_3*)sub_00000001434FBCA0(&pLocal1))->n17C = nArg2;
        break;
    case 1:
        if ((int)nArg2 < 0 && ((Object_1434EF480_4*)sub_00000001434FBCA0(&pLocal1))->n17C < -nArg2)
            ((Object_1434EF480_5*)sub_00000001434FBCA0(&pLocal1))->n17C = 0;
        else
        {
            int* pLocal9 = (int*)(&((Object_1434EF480_6*)sub_00000001434FBCA0(&pLocal1))->n17C);
            *pLocal9 = *pLocal9 + nArg2;
        }
        break;
    case 2:
        if ((int)nArg2 < 0 && ((Object_1434EF480_7*)sub_00000001434FBCA0(&pLocal1))->n144 < -nArg2)
        {
            ((Object_1434EF480_8*)sub_00000001434FBCA0(&pLocal1))->n17C = 0;
            break;
        }
        nLocal8 = ((Object_1434EF480_9*)sub_00000001434FBCA0(&pLocal1))->n144 + nArg2;
        ((Object_1434EF480_10*)sub_00000001434FBCA0(&pLocal1))->n17C = nLocal8;
    }
    if (nLocal7 != ((Object_1434EF480_11*)sub_00000001434FBCA0(&pLocal1))->n17C)
    {
        ((Object_1434EF480_12*)sub_00000001434FBCA0(&pLocal1))->n1A0 = 0;
        ((Object_1434EF480_13*)sub_00000001434FBCA0(&pLocal1))->n1A4 = 0;
    }
    int nLocal10 = ((Object_1434EF480_14*)sub_00000001434FBCA0(&pLocal1))->n17C;
    sub_00000001434FBA40(&pLocal1);
    return nLocal10;
}
