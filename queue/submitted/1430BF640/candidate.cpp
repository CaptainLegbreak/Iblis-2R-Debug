// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1430BF580;
struct Object_1430BF580_1;
struct Object_1430BF640;
struct Object_1430BF640
{
    void* p00;                          // 0x00
    void* _unk0x08[2];
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
};

void* sub_000000014101EE10(void*, void*);   // 0x000000014101EE10
void sub_0000000142C99C60(void*);   // 0x0000000142C99C60
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001430BF580(Object_1430BF580_1*, Object_1430BF580*, void*, int);   // 0x00000001430BF580

// 0x00000001430BF640
void sub_00000001430BF640(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    Object_1430BF640 tLocal1;
    sub_0000000142C99C60(&tLocal1);
    sub_000000014101EE10(&tLocal1.n18, (void*)"Entire View");
    tLocal1.p00 = pArg3;
    sub_00000001430BF580((Object_1430BF580_1*)pArg1, (Object_1430BF580*)pArg2, &tLocal1, nArg4);
}
