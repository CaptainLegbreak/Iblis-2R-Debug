// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14093FD90;
struct Object_14093FD90_1;
struct Object_14093FD90_2;
struct Object_14093FD90
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_14093FD90_1
{
    int n00;                            // 0x00
};
struct Object_14093FD90_2
{
    int _unk0x00[1];
};

bool sub_0000000140938A20(void*, void*);   // 0x0000000140938A20
void* sub_0000000140949F50(void*);   // 0x0000000140949F50
void sub_000000014094A180(void*);   // 0x000000014094A180

// 0x000000014093FD90
void* sub_000000014093FD90(void* pArg1, void* pArg2, Object_14093FD90* pArg3, unsigned char nArg4)
{
    for (; sub_0000000140938A20(&pArg1, &pArg2); pArg3 = (Object_14093FD90*)(&pArg3->n04), sub_000000014094A180(&pArg1))
    {
        *(Object_14093FD90_2*)&pArg3->n00 = *(Object_14093FD90_2*)&((Object_14093FD90_1*)sub_0000000140949F50(&pArg1))->n00;
    }
    return pArg3;
}
