// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142CA0FE0;
struct Object_142CA0FE0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x817];
    unsigned char n820;                 // 0x820
    char _unk0x821[0x81F];
    unsigned char n1040;                // 0x1040
    char _unk0x1041[0x2F];
    unsigned char n1070;                // 0x1070
};

void VectorDestructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B9D0
void sub_0000000142C9BA40(void*);   // 0x0000000142C9BA40
void sub_0000000142C9C530(void*);   // 0x0000000142C9C530
void sub_0000000142C9C550(void*);   // 0x0000000142C9C550
void sub_0000000143285B20(void*);   // 0x0000000143285B20

// 0x0000000142CA0FE0
void sub_0000000142CA0FE0(Object_142CA0FE0* pArg1)
{
    sub_0000000143285B20(&pArg1->n1070);
    VectorDestructorIterator(&pArg1->n1040, 16, 3, (void(*)(void*))sub_0000000142C9BA40);
    sub_0000000142C9C530(&pArg1->n820);
    sub_0000000142C9C550(&pArg1->n08);
}
