// The code of 0x0000000143D6AC10 with other addresses and constants; the names are placeholders.
struct Object_140901C10;
struct Object_1409017B0;
struct Object_1409017B0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                      // 0x18
    char _unk0x19[0xF];
    unsigned char n28;                      // 0x28
};

void* sub_00000001409019D0(void*);   // 0x00000001409019D0
void* sub_0000000140901C10(Object_140901C10*);   // 0x0000000140901C10
void* sub_00000001409019D0(void*);   // 0x00000001409019D0

// 0x00000001409017B0
void* sub_00000001409017B0(Object_1409017B0* pArg1)
{
    sub_00000001409019D0(&pArg1->n08);
    sub_00000001409019D0(&pArg1->n18);
    sub_0000000140901C10((Object_140901C10*)(&pArg1->n28));
    return pArg1;
}
