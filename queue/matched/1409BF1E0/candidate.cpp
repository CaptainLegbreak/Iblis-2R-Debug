// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1409C5420;
struct Object_1409BF1E0;
struct Object_1409BF1E0_1;
struct Object_1409BF1E0
{
    char _unk0x00[0x18C];
    unsigned char n18C;                 // 0x18C
};
struct Object_1409BF1E0_1
{
    int _unk0x00[99];
};

bool sub_00000001409B9BE0(void*, void*);   // 0x00000001409B9BE0
void* sub_00000001409C5220(void*);   // 0x00000001409C5220
void* sub_00000001409C5420(Object_1409C5420**);   // 0x00000001409C5420

// 0x00000001409BF1E0
void* sub_00000001409BF1E0(void* pArg1, void* pArg2, Object_1409BF1E0* pArg3, unsigned char nArg4)
{
    for (; sub_00000001409B9BE0(&pArg1, &pArg2); pArg3 = (Object_1409BF1E0*)(&pArg3->n18C), sub_00000001409C5420((Object_1409C5420**)(&pArg1)))
    {
        *(Object_1409BF1E0_1*)pArg3 = *(Object_1409BF1E0_1*)sub_00000001409C5220(&pArg1);
    }
    return pArg3;
}
