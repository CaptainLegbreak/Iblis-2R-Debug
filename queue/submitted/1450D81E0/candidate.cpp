// The code of 0x00000001416FDF00 with other addresses and constants; the names are placeholders.
struct Object_1450D81E0;
struct Object_1450D81E0_1;
struct Object_1450D81E0
{
    void* _unk0x00[2];
};
struct Object_1450D81E0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* Lock_143E5C680(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(void*);   // 0x000000014033A950
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x00000001450D81E0
void* sub_00000001450D81E0(Object_1450D81E0_1* pArg1, void* pArg2)
{
    Object_1450D81E0 tLocal1;
    Lock_143E5C680(&tLocal1, &pArg1->n00);
    D2Value1414FAA90Strc(pArg2, &pArg1->n08);
    sub_000000014033A950(&tLocal1);
    return pArg2;
}
