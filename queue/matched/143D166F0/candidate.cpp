// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143D166F0;
struct Object_143D166F0_1;
struct Object_143D166F0_2;
struct Object_143D166F0_3;
struct Object_143D19B10;
struct Object_143D166F0_3
{
    unsigned char n00;                      // 0x00
};
struct Object_143D166F0_2
{
    void* _unk0x00[5];
};
struct Object_143D166F0_1
{
    char _unk0x00[0x60];
};
struct Object_143D166F0
{
    char _unk0x00[0x130];
    unsigned char n130;                     // 0x130
    char _unk0x131[0x2F];
    unsigned char n160;                     // 0x160
};
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* Erase(void*, void*);   // 0x00000001403BFE60
void* sub_000000014376CC50(void*, void*, ...);   // 0x000000014376CC50
void bcOutputDebugString(char const*);   // 0x0000000143781D40
void sub_0000000143D16B10(void*, int, int);   // 0x0000000143D16B10
void* sub_0000000143D17AE0(void*, void*, void*, void*);   // 0x0000000143D17AE0
void* sub_0000000143D17B90(void*, void*, void*, unsigned char);   // 0x0000000143D17B90
void* sub_0000000143D17E70(void*, void*);   // 0x0000000143D17E70
bool sub_0000000143D18620(void*, void*);   // 0x0000000143D18620
void* sub_0000000143D186C0(void*);   // 0x0000000143D186C0
void* sub_0000000143D19200(void*);   // 0x0000000143D19200
void* sub_0000000143D19220(void*, void*);   // 0x0000000143D19220
void* sub_0000000143D19270(void*, void*);   // 0x0000000143D19270
void* sub_0000000143D194F0(void*);   // 0x0000000143D194F0
void* sub_0000000143D19510(void*);   // 0x0000000143D19510
void* sub_0000000143D19B10(Object_143D19B10*);   // 0x0000000143D19B10
void* sub_0000000143D19B70(void*);   // 0x0000000143D19B70
void* sub_00000001453EEFF0(void*);   // 0x00000001453EEFF0
void sub_00000001453EF040(void*);   // 0x00000001453EF040
void* sub_00000001453EFC20(void*, void*);   // 0x00000001453EFC20
bool sub_0000000145691300(void*, void*);   // 0x0000000145691300
void* sub_00000001456FFE20(void*, void*);   // 0x00000001456FFE20

// 0x0000000143D166F0
void sub_0000000143D166F0(Object_143D166F0* pArg1, int nArg2, void* pArg3)
{
    if (nArg2 != 0)
    {
        Buffer tLocal1;
        Buffer tLocal2;
        bcOutputDebugString((char const*)sub_000000014033DC20(sub_000000014376CC50(&tLocal2, (void*)"Received non-zero game util response - %u: %s\n", nArg2, sub_000000014033DC20(sub_00000001456FFE20(pArg3, &tLocal1)))));
        FreeBuffer(tLocal2);
        FreeBuffer(tLocal1);
        sub_0000000143D16B10(pArg1, 1, nArg2);
        return;
    }
    Object_143D166F0_1 tLocal3;
    sub_00000001453EEFF0(&tLocal3);
    Object_143D166F0_2 tLocal4;
    Object_143D166F0_2* pLocal5 = &tLocal4;
    Buffer tLocal6;
    void* pLocal7 = sub_0000000143D17E70(pLocal5, sub_00000001453EFC20(&tLocal3, &tLocal6));
    void* pLocal8 = sub_0000000143D194F0(pArg3);
    void* pLocal9;
    void* pLocal10 = *(void**)sub_0000000143D19270(pLocal8, &pLocal9);
    void* pLocal11 = pLocal10;
    void* pLocal12 = sub_0000000143D194F0(pArg3);
    void* pLocal13;
    void* pLocal14 = *(void**)sub_0000000143D19220(pLocal12, &pLocal13);
    void* pLocal15 = pLocal14;
    void* pLocal16;
    sub_0000000143D17AE0(&pLocal16, pLocal15, pLocal11, pLocal7);
    FreeBuffer(tLocal6);
    void* pLocal17 = sub_0000000143D194F0(pArg3);
    void* pLocal18;
    if (sub_0000000143D18620(&pLocal16, sub_0000000143D19270(pLocal17, &pLocal18)))
    {
        bcOutputDebugString((char const*)"Failed to find LoginResponse as client_response in game util response - this is a data mismatch issue with server.\n");
        sub_0000000143D16B10(pArg1, 2, 0);
        sub_00000001453EF040(&tLocal3);
        return;
    }
    Object_143D166F0_3 tLocal19 = {};
    unsigned char nLocal20 = tLocal19.n00;
    unsigned char nLocal21 = nLocal20;
    void* pLocal22 = sub_0000000143D194F0(pArg3);
    void* pLocal23;
    void* pLocal24 = *(void**)sub_0000000143D19270(pLocal22, &pLocal23);
    void* pLocal25 = pLocal24;
    void* pLocal26 = sub_0000000143D194F0(pArg3);
    void* pLocal27;
    void* pLocal28 = *(void**)sub_0000000143D19220(pLocal26, &pLocal27);
    void* pLocal29 = pLocal28;
    void* pLocal30;
    sub_0000000143D17B90(&pLocal30, pLocal29, pLocal25, nLocal21);
    void* pLocal31 = sub_0000000143D194F0(pArg3);
    void* pLocal32;
    if (sub_0000000143D18620(&pLocal30, sub_0000000143D19270(pLocal31, &pLocal32)))
    {
        bcOutputDebugString((char const*)"Failed to find protobuf_response in game util response - this is a data mismatch issue with server.\n");
        sub_0000000143D16B10(pArg1, 3, 0);
        sub_00000001453EF040(&tLocal3);
        return;
    }
    if (!sub_0000000145691300(&tLocal3, sub_0000000143D19B10((Object_143D19B10*)sub_0000000143D19B70(sub_0000000143D186C0(&pLocal30)))))
    {
        bcOutputDebugString((char const*)"Failed to parse LoginResponse in game util response - this is a data mismatch issue with server.\n");
        sub_0000000143D16B10(pArg1, 4, 0);
        sub_00000001453EF040(&tLocal3);
        return;
    }
    sub_0000000143D16B10(pArg1, 0, 0);
    Erase(&pArg1->n130, sub_0000000143D19200(&tLocal3));
    Erase(&pArg1->n160, sub_0000000143D19510(&tLocal3));
    sub_00000001453EF040(&tLocal3);
}
