// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140FE2120;
struct Object_140FE2120_1;
struct Object_140FE2120_2;
struct Object_140FE2120_3;
struct Object_140FE2120_4;
struct Object_140FE2120_4
{
    void* _unk0x00[2];
};
struct Object_140FE2120_3
{
    void* _unk0x00[2];
};
struct Object_140FE2120_2
{
    void* _unk0x00[2];
};
struct Object_140FE2120_1
{
    void* _unk0x00[2];
};
struct Object_140FE2120
{
    void* _unk0x00[2];
};

void* sub_0000000140FE3DC0(void*, void*, void*, void*, void*);   // 0x0000000140FE3DC0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000140FF5CC0(void*, void*);   // 0x0000000140FF5CC0
void sub_0000000140FF5FC0(void*);   // 0x0000000140FF5FC0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140FE2120
void* sub_0000000140FE2120(void* pArg1, Object_140FE2120_1* pArg2, Object_140FE2120* pArg3)
{
    sub_0000000140FF5FC0(pArg1);
    Object_140FE2120 tLocal1;
    tLocal1 = *pArg3;
    Object_140FE2120 tLocal2;
    tLocal2 = tLocal1;
    Object_140FE2120_1 tLocal3;
    tLocal3 = *pArg2;
    Object_140FE2120_1 tLocal4;
    tLocal4 = tLocal3;
    Object_140FE2120_2 tLocal5;
    Object_140FE2120_3 tLocal6;
    tLocal6 = *(Object_140FE2120_3*)sub_0000000140FF5CC0(pArg1, &tLocal5);
    Object_140FE2120_3 tLocal7;
    tLocal7 = tLocal6;
    Object_140FE2120_3 tLocal8;
    tLocal8 = tLocal7;
    Object_140FE2120 tLocal9;
    tLocal9 = tLocal2;
    Object_140FE2120_1 tLocal10;
    tLocal10 = tLocal4;
    Object_140FE2120_3 tLocal11;
    tLocal11 = tLocal8;
    Object_140FE2120_4 tLocal12;
    return sub_0000000140FE3DC0(pArg1, &tLocal12, &tLocal11, &tLocal10, &tLocal9);
}
