// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_140A26150;
struct Object_143E30FC0;
struct Object_144A89F30;
struct Object_144A89F30_1;
struct Object_144A89F30_2;
struct Object_144A89F30_3;
struct Object_144A89F30
{
    char _unk0x00[0x50];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x87];
    unsigned char nD8;                  // 0xD8
    char _unk0xD9[0x1CF];
    unsigned char n2A8;                 // 0x2A8
};
struct Object_144A89F30_1
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
};
struct Object_144A89F30_2
{
    long long _unk0x00[5];
};
struct Object_144A89F30_3
{
    long long _unk0x00[6];
};

struct SharedPtr_141472710
{
    ~SharedPtr_141472710();   // 0x0000000140335530
    void* _unk0x00[1];
};
extern char g_0000000149068D62[];   // 0x0000000149068D62
extern char g_0000000149068D63[];   // 0x0000000149068D63
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void* Erase(void*, void*);   // 0x0000000140647810
void* sub_0000000140A26150(Object_140A26150*, void*);   // 0x0000000140A26150
void sub_0000000143E30FC0(Object_143E30FC0*, void*);   // 0x0000000143E30FC0
void sub_0000000144A99760(void*);   // 0x0000000144A99760
void sub_0000000144A9A4D0(void*);   // 0x0000000144A9A4D0
void sub_0000000144A9C9A0(void*, void*);   // 0x0000000144A9C9A0
void* sub_0000000144B01EC0(void*, int, int);   // 0x0000000144B01EC0

struct Code_144A89F30
{
    int n00;                            // 0x00
    void* p08;                          // 0x08
    char _unk0x10[32];
    void* p30;                          // 0x30
    char _unk0x38[40];
};

// 0x0000000144A89F30
void sub_0000000144A89F30(Object_144A89F30* pArg1, int nArg2, Object_144A89F30_1* pArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = &pArg1->n50;
    char aLocal2[40];
    unsigned char nLocal3;
    String_143E5C680(aLocal2, g_0000000149068D62, (unsigned long long)Allocator_143E5C680(&nLocal3));
    sub_0000000143E30FC0((Object_143E30FC0*)pLocal1, aLocal2);
    FreeBuffer(*(Buffer*)aLocal2);
    void* pLocal4 = &pArg1->n2A8;
    Erase(pLocal4, &pArg3->n18);
    Code_144A89F30 tLocal5;
    sub_0000000144A99760(&tLocal5);
    tLocal5.n00 = nArg2;
    if (nArg2)
    {
        char aLocal7[40];
        String_000000014005D040(&tLocal5.p08, sub_0000000144B01EC0(aLocal7, nArg2, pArg3->n18));
        FreeBuffer(*(Buffer*)aLocal7);
        sub_0000000144A9C9A0(pArg5, &tLocal5);
        sub_0000000144A9A4D0(&tLocal5);
        ((SharedPtr_141472710*)pArg4)->SharedPtr_141472710::~SharedPtr_141472710();
        return;
    }
    void* pLocal8 = &pArg1->nD8;
    char aLocal10[40];
    String_000000014005D040(&tLocal5.p30, sub_0000000140A26150((Object_140A26150*)pLocal8, aLocal10));
    FreeBuffer(*(Buffer*)aLocal10);
    void* pLocal11 = &pArg1->nD8;
    char aLocal12[40];
    unsigned char nLocal13;
    String_143E5C680(aLocal12, g_0000000149068D63, (unsigned long long)Allocator_143E5C680(&nLocal13));
    sub_0000000143E30FC0((Object_143E30FC0*)pLocal11, aLocal12);
    FreeBuffer(*(Buffer*)aLocal12);
    sub_0000000144A9C9A0(pArg5, &tLocal5);
    sub_0000000144A9A4D0(&tLocal5);
    ((SharedPtr_141472710*)pArg4)->SharedPtr_141472710::~SharedPtr_141472710();
}
