// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419C3AC0;
struct Object_1419C4310_1;
struct Object_1419C5190;
struct Object_1419C5190_1;
struct Object_1419C5190_2;
struct Object_1419C5190_3;
struct Object_1419C5190_4;
struct Object_1419C5190_5;
struct Object_1419C5190_6;
struct Object_1419C5190_7;
struct Object_1419C5190_8;
struct Object_1419C5190
{
    void* _unk0x00[4];
};
struct Object_1419C5190_1
{
    void* _unk0x00[4];
};
struct Object_1419C5190_2
{
    void* _unk0x00[4];
};
struct Object_1419C5190_3
{
    void* _unk0x00[4];
};
struct Object_1419C5190_4
{
    void* _unk0x00[4];
};
struct Object_1419C5190_5
{
    void* _unk0x00[4];
};
struct Object_1419C5190_6
{
    void* _unk0x00[4];
};
struct Object_1419C5190_7
{
    void* _unk0x00[4];
};
struct Object_1419C5190_8
{
    void* _unk0x00[4];
};

void* sub_00000001419B2C00(void*, void*);   // 0x00000001419B2C00
void sub_00000001419B4B60(void*);   // 0x00000001419B4B60
void* sub_00000001419B6490(void*, void*, void*);   // 0x00000001419B6490
void* sub_00000001419BF600(void*, void*, void*, void*, void*);   // 0x00000001419BF600
void* sub_00000001419C3AC0(Object_1419C3AC0*, void*);   // 0x00000001419C3AC0
void* sub_00000001419C4310(Object_1419C4310_1*, void*);   // 0x00000001419C4310
void sub_00000001419C45F0(void*, void*, void*, void*);   // 0x00000001419C45F0
void* sub_00000001419C5490(void*);   // 0x00000001419C5490

// 0x00000001419C5190
void sub_00000001419C5190(void* pArg1, void* pArg2, unsigned char nArg3)
{
    if (sub_00000001419C5490(pArg1) < pArg2)
    {
        void* pLocal1 = (void*)((char*)pArg2 - (char*)sub_00000001419C5490(pArg1));
        Object_1419C5190 tLocal3;
        void* pLocal2 = &tLocal3;
        Object_1419C5190_1 tLocal5;
        void* pLocal4 = sub_00000001419B2C00(pLocal2, sub_00000001419C4310((Object_1419C4310_1*)pArg1, &tLocal5));
        Object_1419C5190_2 tLocal6;
        sub_00000001419BF600(pArg1, &tLocal6, pLocal4, pLocal1, &nArg3);
        sub_00000001419B4B60(&tLocal6);
        sub_00000001419B4B60(&tLocal5);
        return;
    }
    if (pArg2 < sub_00000001419C5490(pArg1))
    {
        Object_1419C5190_3 tLocal8;
        void* pLocal7 = &tLocal8;
        Object_1419C5190_4 tLocal10;
        void* pLocal9 = sub_00000001419B2C00(pLocal7, sub_00000001419C4310((Object_1419C4310_1*)pArg1, &tLocal10));
        Object_1419C5190_5 tLocal12;
        void* pLocal11 = &tLocal12;
        Object_1419C5190_6 tLocal14;
        void* pLocal13 = sub_00000001419C3AC0((Object_1419C3AC0*)pArg1, &tLocal14);
        Object_1419C5190_7 tLocal16;
        void* pLocal15 = sub_00000001419B2C00(pLocal11, sub_00000001419B6490(pLocal13, &tLocal16, pArg2));
        Object_1419C5190_8 tLocal17;
        sub_00000001419C45F0(pArg1, &tLocal17, pLocal15, pLocal9);
        sub_00000001419B4B60(&tLocal17);
        sub_00000001419B4B60(&tLocal16);
        sub_00000001419B4B60(&tLocal14);
        sub_00000001419B4B60(&tLocal10);
    }
}
