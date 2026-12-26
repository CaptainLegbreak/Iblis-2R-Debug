// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct LootFilterString;
struct Object_143E30FC0;
struct Object_144A9FA40;
struct Object_144A8A140;
struct Object_144A8A140_1;
struct Object_144A8A140_2;
struct Object_144A8A140_3;
struct Object_144A8A140_4;
struct Object_144A8A140
{
    void* _unk0x00[1];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* _unk0x18[1];
};
struct Object_144A8A140_1
{
    char _unk0x00[0x50];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x10F];
    unsigned char n160;                 // 0x160
    char _unk0x161[0x147];
    unsigned char n2A8;                 // 0x2A8
};
struct Object_144A8A140_2
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
};
struct Object_144A8A140_3
{
    void* p00;                          // 0x00
    long long a08[5];
};
struct Object_144A8A140_4
{
    long long _unk0x00[5];
};

struct SharedPtr_141472710
{
    ~SharedPtr_141472710();   // 0x0000000140335530
    void* _unk0x00[1];
};
extern char g_0000000149068D61[];   // 0x0000000149068D61
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void* Erase(void*, void*);   // 0x0000000140647810
void sub_0000000143E30FC0(Object_143E30FC0*, void*);   // 0x0000000143E30FC0
void sub_0000000144A99720(void*);   // 0x0000000144A99720
void sub_0000000144A9A490(void*);   // 0x0000000144A9A490
void sub_0000000144A9C8F0(void*, void*);   // 0x0000000144A9C8F0
void sub_0000000144A9FA40(Object_144A9FA40*);   // 0x0000000144A9FA40
void* sub_0000000144B01EC0(void*, int, int);   // 0x0000000144B01EC0

struct Frame_144A8A140_1
{
    Object_144A8A140_4 tLocal6;
    char _tail[8];
};

// 0x0000000144A8A140
void sub_0000000144A8A140(Object_144A8A140_1* pArg1, int nArg2, Object_144A8A140_2* pArg3, void* pArg4, void* pArg5)
{
    Frame_144A8A140_1 tFrame1;
        Object_144A8A140_3 tLocal4;
    Object_144A8A140 tLocal1;
    tLocal1.p08 = &pArg1->n50;
    char aLocal2[40];
    String_143E5C680(aLocal2, g_0000000149068D61, (unsigned long long)Allocator_143E5C680(&tLocal1));
    sub_0000000143E30FC0((Object_143E30FC0*)tLocal1.p08, aLocal2);
    FreeBuffer(*(Buffer*)aLocal2);
    tLocal1.p10 = &pArg1->n2A8;
    Erase(tLocal1.p10, &pArg3->n18);
    sub_0000000144A9FA40((Object_144A9FA40*)(&pArg1->n160));
    ;
    sub_0000000144A99720(&(*(int*)((char*)&tLocal4 + 0)));
    (*(int*)((char*)&tLocal4 + 0)) = nArg2;
    if (nArg2)
    {
        char aLocal5[40];
        String_000000014005D040(&tLocal4.a08, sub_0000000144B01EC0(aLocal5, nArg2, pArg3->n18));
        FreeBuffer(*(Buffer*)aLocal5);
        sub_0000000144A9C8F0(pArg5, &(*(int*)((char*)&tLocal4 + 0)));
        sub_0000000144A9A490(&(*(int*)((char*)&tLocal4 + 0)));
        ((SharedPtr_141472710*)pArg4)->SharedPtr_141472710::~SharedPtr_141472710();
        return;
    }
    sub_0000000140387B90((LootFilterString*)(&tFrame1.tLocal6), (void*)"captcha.jpg");
    sub_0000000144A9C8F0(pArg5, &(*(int*)((char*)&tLocal4 + 0)));
    sub_0000000144A9A490(&(*(int*)((char*)&tLocal4 + 0)));
    ((SharedPtr_141472710*)pArg4)->SharedPtr_141472710::~SharedPtr_141472710();
}
