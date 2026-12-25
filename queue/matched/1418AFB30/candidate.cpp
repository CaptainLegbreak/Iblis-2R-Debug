// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1418AFCA0;
struct Object_1418AFB30;
struct Object_1418AFB30
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x1F];
    unsigned char n30;                  // 0x30
};

void VectorDestructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B9D0
void sub_00000001418A5470(void*);   // 0x00000001418A5470
void sub_00000001418AFCA0(Object_1418AFCA0*);   // 0x00000001418AFCA0
void sub_00000001418B1C00(void*);   // 0x00000001418B1C00
void sub_00000001418B1C30(void*);   // 0x00000001418B1C30

// 0x00000001418AFB30
void sub_00000001418AFB30(Object_1418AFB30* pArg1)
{
    sub_00000001418AFCA0((Object_1418AFCA0*)pArg1);
    VectorDestructorIterator((long long)(&pArg1->n30), 40, 4, (void(*)(void*))sub_00000001418A5470);
    sub_00000001418B1C30(&pArg1->n10);
    sub_00000001418B1C00(&pArg1->n00);
}
