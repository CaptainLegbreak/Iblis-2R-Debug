// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143D08830;
struct Object_143D08830_1;
struct Object_143D08830
{
    int n00;                            // 0x00
    char _unk0x04[0x34];
    unsigned char n38;                  // 0x38
};
struct Object_143D08830_1
{
    void* _unk0x00[2];
};

void sub_0000000143CABAC0(void*);   // 0x0000000143CABAC0
void sub_0000000143D0A1A0(void*, void*);   // 0x0000000143D0A1A0
void* sub_0000000143D0A9A0(void*, void*);   // 0x0000000143D0A9A0

// 0x0000000143D08830
void sub_0000000143D08830(Object_143D08830* pArg1)
{
    pArg1->n00 = 0;
    Object_143D08830_1 tLocal1;
    sub_0000000143D0A1A0(&tLocal1, 0);
    sub_0000000143D0A9A0(&pArg1->n38, &tLocal1);
    sub_0000000143CABAC0(&tLocal1);
}
