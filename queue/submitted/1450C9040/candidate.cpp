// The code of 0x0000000143D07250 with other addresses and constants; the names are placeholders.
struct Object_140339790;
struct Object_14033A4F0;
struct Object_1450C9040;
struct Object_1450C9040
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* Second_1403AACE0(void*);   // 0x000000014033A4F0

// 0x00000001450C9040
void* sub_00000001450C9040(Object_1450C9040* pArg1, void* pArg2)
{
    Second_1403AACE0((Object_14033A4F0*)(&pArg1->n00));
    void* pLocal1 = &pArg1->n08;
    D2Value1414FAA90Strc((Object_140339790*)pLocal1, pArg2);
    return pArg1;
}
