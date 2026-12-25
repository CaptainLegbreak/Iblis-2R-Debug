// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1406D0E70;
struct Object_1406D0E70_1;
struct Object_1406D0E70_2;
struct Object_1406D0E70_3;
struct Object_1406D0E70_4;
struct Object_1406D0E70
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    int n10;                            // 0x10
};
struct Object_1406D0E70_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1406D0E70_2
{
    Object_1406D0E70_1* p00;            // 0x00
};
struct Object_1406D0E70_3
{
    Object_1406D0E70_2* p00;            // 0x00
};
struct Object_1406D0E70_4
{
    void* _unk0x00[2];
};

float sub_000000014060BB40(void*, void*);   // 0x000000014060BB40
void sub_000000014060C040(void*);   // 0x000000014060C040
void* Handle_14068CC20(void*, void*);   // 0x000000014060C2C0
bool sub_00000001406D09F0(void*, void*);   // 0x00000001406D09F0

// 0x00000001406D0E70
void sub_00000001406D0E70(Object_1406D0E70_3* pArg1, Object_1406D0E70* pArg2)
{
    if (sub_00000001406D09F0(&pArg2->n00, &pArg1->p00->p00->n00))
    {
        Object_1406D0E70_4 tLocal1;
        sub_000000014060BB40(&tLocal1, 0);
        Handle_14068CC20(&pArg2->n00, &tLocal1);
        sub_000000014060C040(&tLocal1);
        pArg2->n10 = 0;
    }
}
