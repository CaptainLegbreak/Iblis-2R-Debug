// iblis: eh:sc
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434F1D20;
struct Object_1434F1D20_1;
struct Object_1434F1D20_2;
struct Object_1434F1D20_3;
struct Object_1434F1D20
{
    char _unk0x00[0x1C];
    unsigned char n1C;                  // 0x1C
    char _unk0x1D[0x113];
    void* p130;                         // 0x130
    char _unk0x138[0x24];
    unsigned char n15C;                 // 0x15C
    char _unk0x15D[0x13];
    Object_1434F1D20_3* p170;           // 0x170
    char _unk0x178[0x44];
    int n1BC;                           // 0x1BC
    char _unk0x1C0[0x58];
    unsigned char n218;                 // 0x218
};
struct Object_1434F1D20_1
{
    long long _unk0x00[38];
};
struct Object_1434F1D20_2
{
    void* _unk0x00[2];
};
struct Object_1434F1D20_3
{
    char _unk0x00[0x24];
    unsigned char n24;                  // 0x24
};

extern char g_0000000148207DF1[];   // 0x0000000148207DF1
extern int g_000000014B07A1C8;   // 0x000000014B07A1C8
void sub_000000014350A2B0(void*);   // 0x000000014350A2B0
bool sub_000000014350A6F0(void*, void*);   // 0x000000014350A6F0
void sub_00000001437D66F0(int, void*, int, void*, unsigned char, int, int, int);   // 0x00000001437D66F0
// iblis: differs the caller passes 8 arguments
int SStrPrintf(char*, unsigned long long, char const*, ...);   // 0x00000001437DCF20

// a local with a destructor
struct Scoped_1434F1D20_2
{
    Scoped_1434F1D20_2(void*);   // 0x00000001434FAF70
    ~Scoped_1434F1D20_2();   // 0x00000001434FB9A0
    void* _unk0x00[2];
};
// 0x00000001434F1D20
void sub_00000001434F1D20(Object_1434F1D20* fileptr)
{
    if (sub_000000014350A6F0(&fileptr->n218, &fileptr->n15C))
    {
        Object_1434F1D20_1 message;
        SStrPrintf((char*)(&message), 300, "MD5 comparison failed for file %s.", &fileptr->n1C);
        sub_00000001437D66F0(13, g_0000000148207DF1, 0, &message, 0, 1, 0, 0x11111111);
    }
    if (g_000000014B07A1C8 != 2)
    {
        Scoped_1434F1D20_2 archiveptr(fileptr->p130);
        sub_000000014350A2B0(&fileptr->p170->n24);
    }
    fileptr->n1BC = 4;
}
