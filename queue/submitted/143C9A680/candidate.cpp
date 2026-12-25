// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_143C96BD0;
struct Object_143C97A10;
struct Object_143C9A680;
struct Object_143C9A680_1;
struct Object_143C9A680_2;
struct Object_143C9A680_3;
struct Object_143C9A680_4;
struct Object_143C9A680_5;
struct Object_143C9A680_6;
struct Object_143C9A680_7;
struct Object_143C9A680_8;
struct Object_143C9A680_9;
struct Object_143C9A680_10;
struct Object_143C9A680_11;
struct Object_143C9A680_12;
struct Object_143C9A680_13;
struct Object_143C9A680_14;
struct Object_143C9A680
{
    char _unk0x00[0x28];
    int n28;                            // 0x28
    char _unk0x2C[0x4];
    Object_143C9A680_8* p30;            // 0x30
};
struct Object_143C9A680_1
{
    long long _unk0x00[5];
};
struct Object_143C9A680_2
{
    void* _unk0x00[3];
};
struct Object_143C9A680_3
{
    long long _unk0x00[5];
};
struct Object_143C9A680_4
{
    int n00;                            // 0x00
};
struct Object_143C9A680_5
{
    long long _unk0x00[5];
};
struct Object_143C9A680_6
{
    void* _unk0x00[3];
};
struct Object_143C9A680_7
{
    long long _unk0x00[5];
};
struct Object_143C9A680_8
{
    char _unk0x00[0x2878];
    void* p2878;                        // 0x2878
};
struct Object_143C9A680_9
{
    unsigned char n00;                  // 0x00
};
struct Object_143C9A680_10
{
    long long _unk0x00[5];
};
struct Object_143C9A680_11
{
    void* _unk0x00[10];
};
struct Object_143C9A680_12
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_143C9A680_13
{
    long long _unk0x00[5];
};
struct Object_143C9A680_14
{
    unsigned char n00;                  // 0x00
};

extern char gszEmptyAssertText[];   // 0x0000000145B8E87C
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140385710(void*);   // 0x0000000140385710
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_0000000143C91000(void*, void*);   // 0x0000000143C91000
void sub_0000000143C91110(void*, unsigned char);   // 0x0000000143C91110
void* sub_0000000143C94130(void*);   // 0x0000000143C94130
void* sub_0000000143C967A0(void*);   // 0x0000000143C967A0
void* sub_0000000143C96BB0(void*);   // 0x0000000143C96BB0
void* sub_0000000143C96BD0(Object_143C96BD0*, Object_143C96BD0*, int);   // 0x0000000143C96BD0
void* sub_0000000143C97000(void*);   // 0x0000000143C97000
void* sub_0000000143C976C0(void*, void*);   // 0x0000000143C976C0
void* sub_0000000143C97A10(Object_143C97A10*, void*, void*);   // 0x0000000143C97A10
void* sub_0000000143C992D0(void*, int);   // 0x0000000143C992D0
void sub_0000000143C9A150(void*);   // 0x0000000143C9A150
void sub_0000000143C9A180(void*);   // 0x0000000143C9A180
void sub_0000000143C9C130(void*, void*, void*);   // 0x0000000143C9C130
void* sub_00000001447F3F30(void*, void*);   // 0x00000001447F3F30
int sub_0000000144823460(void*, void*, void*, void*);   // 0x0000000144823460

// 0x0000000143C9A680
void sub_0000000143C9A680(Object_143C9A680* pArg1, int nArg2, void* pArg3)
{
    if (nArg2)
    {
        int nLocal2;
        void* pLocal1 = sub_0000000143C992D0(&nLocal2, pArg1->n28);
        Object_143C9A680_1 tLocal3;
        LogWrite("BGSInterface", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\ClientUsersService.cpp", 0x4A6, "Failed to retrieve icons for %s. BGS Error: %d", c_str(sub_00000001447F3F30(pLocal1, &tLocal3)), nArg2);
        FreeBuffer(*(Buffer*)(&tLocal3));
        void* pLocal4 = pArg1;
        Object_143C9A680_2 tLocal6;
        void* pLocal5 = &tLocal6;
        void* pLocal7 = sub_0000000140385710(pLocal5);
        Object_143C9A680_3 tLocal8;
        unsigned char nLocal9;
        String_143E5C680(&tLocal8, gszEmptyAssertText, (unsigned long long)Allocator_143E5C680(&nLocal9));
        sub_0000000143C9C130(pLocal4, &tLocal8, pLocal7);
        FreeBuffer(*(Buffer*)(&tLocal8));
        return;
    }
    int nLocal11;
    int nLocal10 = ((Object_143C9A680_4*)sub_0000000143C976C0(&nLocal11, &pArg1->n28))->n00;
    int nLocal12 = nLocal10;
    void* pLocal13 = sub_0000000143C96BB0(pArg3);
    void* pLocal14 = sub_0000000143C967A0(pArg3);
    Object_143C9A680_12* pLocal15 = (Object_143C9A680_12*)sub_0000000143C96BD0((Object_143C96BD0*)pLocal14, (Object_143C96BD0*)pLocal13, nLocal12);
    if (pLocal15 == sub_0000000143C96BB0(pArg3))
    {
        int nLocal17;
        void* pLocal16 = sub_0000000143C992D0(&nLocal17, pArg1->n28);
        Object_143C9A680_5 tLocal18;
        LogWrite("BGSInterface", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\ClientUsersService.cpp", 0x4AF, "Failed to retrieve icons for %s. The icon is missing", c_str(sub_00000001447F3F30(pLocal16, &tLocal18)));
        FreeBuffer(*(Buffer*)(&tLocal18));
        void* pLocal19 = pArg1;
        Object_143C9A680_6 tLocal21;
        void* pLocal20 = &tLocal21;
        void* pLocal22 = sub_0000000140385710(pLocal20);
        Object_143C9A680_7 tLocal23;
        unsigned char nLocal24;
        String_143E5C680(&tLocal23, gszEmptyAssertText, (unsigned long long)Allocator_143E5C680(&nLocal24));
        sub_0000000143C9C130(pLocal19, &tLocal23, pLocal22);
        FreeBuffer(*(Buffer*)(&tLocal23));
        return;
    }
    void* pLocal25 = sub_0000000143C94130(pArg1->p30->p2878);
    Object_143C9A680_9 tLocal26 = {};
    Object_143C9A680_10 tLocal27;
    sub_0000000143C91110(&tLocal27, tLocal26.n00);
    Object_143C9A680_11 tLocal29;
    void* pLocal28 = &tLocal29;
    Object_143C9A680_13 tLocal31;
    sub_0000000143C91000(&tLocal31, sub_0000000143C97A10((Object_143C97A10*)pLocal28, sub_0000000143C97000(pArg1), &((Object_143C9A680_14*)(&pLocal15->n10))->n00));
    sub_0000000144823460(pLocal25, c_str(&pLocal15->n10), &tLocal31, &tLocal27);
    sub_0000000143C9A180(&tLocal31);
    sub_0000000143C9A150(&tLocal27);
}
