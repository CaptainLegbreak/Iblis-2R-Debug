// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1409C5480;
struct Object_1409BF300;
struct Object_1409BF300_1;
struct Object_1409BF300
{
    char _unk0x00[0x2F0];
    unsigned char n2F0;                 // 0x2F0
};
struct Object_1409BF300_1
{
    void* _unk0x00[94];
};

bool sub_00000001409B9CA0(void*, void*);   // 0x00000001409B9CA0
void* sub_00000001409C5260(void*);   // 0x00000001409C5260
void* sub_00000001409C5480(Object_1409C5480**);   // 0x00000001409C5480

// 0x00000001409BF300
void* sub_00000001409BF300(void* pArg1, void* pArg2, Object_1409BF300* pArg3, unsigned char nArg4)
{
    for (; sub_00000001409B9CA0(&pArg1, &pArg2); pArg3 = (Object_1409BF300*)(&pArg3->n2F0), sub_00000001409C5480((Object_1409C5480**)(&pArg1)))
    {
        *(Object_1409BF300_1*)pArg3 = *(Object_1409BF300_1*)sub_00000001409C5260(&pArg1);
    }
    return pArg3;
}
