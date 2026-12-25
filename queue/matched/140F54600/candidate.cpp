// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F51B50_Arg1;
struct Object_140F54600;
struct Object_140F54600_1;
struct Object_140F54600_2;
struct Object_140F54600_3;
struct Object_140F51B50_Arg1
{
    char _unk0x00[0x10];
};
struct Object_140F54600_3
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    long long n08;                          // 0x08
};
struct Object_140F54600_2
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_140F54600_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    long long n08;                          // 0x08
};
struct Object_140F54600
{
    char _unk0x00[0x18];
};

extern int g_000000014A890FD4;   // 0x000000014A890FD4
bool sub_0000000140362490(void*, void*);   // 0x0000000140362490
void sub_0000000140787B80(void*);   // 0x0000000140787B80
void* sub_0000000140F51B50(Object_140F51B50_Arg1);   // 0x0000000140F51B50
// iblis: differs the caller makes a copy of the object: it is passed by value
void sub_0000000140F574B0(void*, void*);   // 0x0000000140F574B0
void* sub_0000000140F66EC0(void*, void*);   // 0x0000000140F66EC0
void* sub_0000000140F66FC0(void*);   // 0x0000000140F66FC0
void* sub_0000000140F6A800(int);   // 0x0000000140F6A800

// 0x0000000140F54600
void* GetCharacterIndexByName(void* pArg1, void* pArg2)
{
    Object_140F54600 tLocal1;
    sub_0000000140F66FC0(&tLocal1);
    int nLocal2 = g_000000014A890FD4 == 1 ? 0 : 1;
    for (long long nLocal3 = 0; (unsigned long long)nLocal3 < (unsigned long long)sub_0000000140F6A800(nLocal2); ++nLocal3)
    {
        Object_140F54600_1 tLocal4;
        tLocal4.n00 = nLocal2;
        tLocal4.n08 = nLocal3;
        Object_140F54600_2* pLocal5 = (Object_140F54600_2*)sub_0000000140F51B50(*(Object_140F51B50_Arg1*)(&tLocal4));
        if (sub_0000000140362490(&pLocal5->n10, pArg2))
        {
            Object_140F54600_3 tLocal6;
            tLocal6.n00 = nLocal2;
            tLocal6.n08 = nLocal3;
            sub_0000000140F574B0(&tLocal1, &tLocal6);
            break;
        }
    }
    sub_0000000140F66EC0(pArg1, &tLocal1);
    sub_0000000140787B80(&tLocal1);
    return pArg1;
}
