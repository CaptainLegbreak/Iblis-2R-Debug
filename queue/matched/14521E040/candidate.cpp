// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_143C62DC0;
struct Object_143CBFE50;
struct Object_145183D90;
struct Stream_1413147B0;
struct Object_14521E040;
struct Object_14521E040_1;
struct Object_14521E040_2;
struct Object_14521E040_3;
struct Object_14521E040_4;
struct Object_14521E040_5;
struct Object_14521E040_6;
struct Object_14521E040_7;
struct Object_14521E040_8;
struct Object_14521E040
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
    char _unk0x28[0x300];
    unsigned char n328;                 // 0x328
};
struct Object_14521E040_1
{
    void* _unk0x00[3];
};
struct Object_14521E040_2
{
    void* _unk0x00[3];
};
struct Object_14521E040_3
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_14521E040_4
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_14521E040_5
{
    long long _unk0x00[5];
};
struct Object_14521E040_6
{
    void* _unk0x00[4];
};
struct Object_14521E040_7
{
    long long _unk0x00[5];
};
struct Object_14521E040_8
{
    long long _unk0x00[5];
};

struct Map_1412953E0
{
    ~Map_1412953E0();   // 0x0000000140477370
    void* _unk0x00[1];
};
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void* Map_1413144C0(void*);   // 0x00000001404764E0
void* sub_000000014376FAD0(void*, void*);   // 0x000000014376FAD0
void* sub_0000000143C62DC0(Object_143C62DC0*, void*);   // 0x0000000143C62DC0
void* sub_0000000143CBF810(void*, void*, void*);   // 0x0000000143CBF810
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000143CBFE50(Object_143CBFE50**);   // 0x0000000143CBFE50
void Trap();   // 0x00000001450398C0
void SendHeaders(Object_145183D90*, int, void*);   // 0x0000000145183D90
void sub_0000000145183F50(Stream_1413147B0*, void*, int);   // 0x0000000145183F50
void* sub_0000000145195360(void*);   // 0x0000000145195360
bool sub_0000000145225E20(void*, void*);   // 0x0000000145225E20
void* sub_0000000145226420(void*);   // 0x0000000145226420
void* sub_000000014522CD80(void*, void*);   // 0x000000014522CD80
void* sub_000000014522E5C0(void*, void*, void*);   // 0x000000014522E5C0
void* sub_000000014522EB40(void*);   // 0x000000014522EB40

// 0x000000014521E040
void sub_000000014521E040(Object_14521E040* pArg1, void* pArg2, int nArg3, void* pArg4)
{
    void* pLocal1;
    sub_0000000143CBF810(&pLocal1, pArg1->p20, (void*)"LocalWebsocketServerV1::HttpResponseSendHeader");
    void* pLocal2 = &pArg1->n328;
    Object_14521E040_1 tLocal3;
    sub_000000014522E5C0(pLocal2, &tLocal3, &pArg2);
    void* pLocal4 = &pArg1->n328;
    Object_14521E040_2 tLocal5;
    if (sub_0000000145225E20(&tLocal3, sub_000000014522CD80(pLocal4, &tLocal5)))
    {
        if (true)
        {
            Trap();
        }
        sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
        return;
    }
    Object_14521E040_4* pLocal6 = (Object_14521E040_4*)sub_000000014522EB40(&((Object_14521E040_3*)sub_0000000145226420(&tLocal3))->n08);
    if (nArg3 != 200)
    {
        void* pLocal7 = nArg3 == 404 ? (void*)"Not Found" : (void*)"Game returned error";
        void* pLocal8 = sub_0000000145195360(&pLocal6->n20);
        Object_14521E040_5 tLocal9;
        unsigned char nLocal10;
        String_143E5C680(&tLocal9, pLocal7, (unsigned long long)Allocator_143E5C680(&nLocal10));
        sub_0000000145183F50((Stream_1413147B0*)pLocal8, &tLocal9, nArg3);
        FreeBuffer(*(Buffer*)(&tLocal9));
        sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
        return;
    }
    Object_14521E040_6 tLocal11;
    Map_1413144C0(&tLocal11);
    if (pArg4 != (void*)-1)
    {
        Object_14521E040_7 tLocal13;
        void* pLocal12 = sub_000000014376FAD0(&tLocal13, pArg4);
        char nLocal15;
        Object_14521E040_8 tLocal14;
        String_143E5C680(&tLocal14, (void const*)"Content-Length", (unsigned long long)Allocator_143E5C680(&nLocal15));
        String_000000014005D040(sub_0000000143C62DC0((Object_143C62DC0*)(&tLocal11), &tLocal14), pLocal12);
        FreeBuffer(*(Buffer*)(&tLocal14));
        FreeBuffer(*(Buffer*)(&tLocal13));
    }
    void* pLocal16 = sub_0000000145195360(&pLocal6->n20);
    SendHeaders((Object_145183D90*)pLocal16, 200, &tLocal11);
    ((Map_1412953E0*)(&tLocal11))->Map_1412953E0::~Map_1412953E0();
    sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
}
