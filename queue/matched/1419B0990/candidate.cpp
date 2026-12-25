// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419B0990;
struct Object_1419B0990_1;
struct Object_1419B0990_2;
struct Object_1419B0990_3;
struct Object_1419B0990_4;
struct Object_1419B0990_5;
struct Object_1419B0990_6;
struct Object_1419B0990_6
{
    void* _unk0x00[4];
};
struct Object_1419B0990_5
{
    void* _unk0x00[4];
};
struct Object_1419B0990_4
{
    void* _unk0x00[4];
};
struct Object_1419B0990_3
{
    void* _unk0x00[4];
};
struct Object_1419B0990_2
{
    void* _unk0x00[4];
};
struct Object_1419B0990_1
{
    void* _unk0x00[4];
};
struct Object_1419B0990
{
    void* _unk0x00[4];
};

void sub_00000001419AB7B0(void*, void*);   // 0x00000001419AB7B0
void* sub_00000001419ABF40(void*, void*, void*, void*);   // 0x00000001419ABF40
void* sub_00000001419ACE00(void*);   // 0x00000001419ACE00
void* sub_00000001419ACED0(void*, void*);   // 0x00000001419ACED0
void* sub_00000001419ACF80(void*, void*);   // 0x00000001419ACF80
void* sub_00000001419AF480(void*, void*);   // 0x00000001419AF480
void* sub_00000001419B2DE0(void*, void*);   // 0x00000001419B2DE0
void* sub_00000001419B2E10(void*, void*);   // 0x00000001419B2E10
void sub_00000001419B4B60(void*);   // 0x00000001419B4B60

// 0x00000001419B0990
void* sub_00000001419B0990(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    sub_00000001419AB7B0(pArg2, pArg3);
    Object_1419B0990 tLocal1;
    sub_00000001419B2E10(&tLocal1, sub_00000001419ACE00(pArg2));
    Object_1419B0990_1 tLocal2;
    sub_00000001419B2E10(&tLocal2, sub_00000001419ACE00(pArg3));
    void* pLocal3 = (void*)(-(long long)sub_00000001419ACF80(&tLocal1, &tLocal2));
    void* pLocal4 = pArg4;
    Object_1419B0990_2 tLocal5;
    sub_00000001419B2E10(&tLocal5, sub_00000001419ACED0(pLocal4, pLocal3));
    Object_1419B0990_3 tLocal6;
    Object_1419B0990_3* pLocal7 = &tLocal6;
    void* pLocal8 = sub_00000001419B2E10(pLocal7, &tLocal5);
    Object_1419B0990_4 tLocal9;
    Object_1419B0990_4* pLocal10 = &tLocal9;
    void* pLocal11 = sub_00000001419B2E10(pLocal10, &tLocal2);
    Object_1419B0990_5 tLocal12;
    Object_1419B0990_5* pLocal13 = &tLocal12;
    void* pLocal14 = sub_00000001419B2E10(pLocal13, &tLocal1);
    Object_1419B0990_6 tLocal15;
    void* pLocal16 = sub_00000001419ABF40(&tLocal15, pLocal14, pLocal11, pLocal8);
    void* pLocal17 = pArg4;
    sub_00000001419AF480(pLocal17, pLocal16);
    sub_00000001419B4B60(&tLocal15);
    sub_00000001419B2DE0(pArg1, pArg4);
    sub_00000001419B4B60(&tLocal5);
    sub_00000001419B4B60(&tLocal2);
    sub_00000001419B4B60(&tLocal1);
    sub_00000001419B4B60(pArg2);
    sub_00000001419B4B60(pArg3);
    sub_00000001419B4B60(pArg4);
    return pArg1;
}
