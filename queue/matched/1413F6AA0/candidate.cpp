// iblis: std:c++17
struct Object_1413F6AA0_1 { int n00; };
struct Values_1413F6AA0 { int& operator[](unsigned long long i);   // 0x000000014067AD90
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
};
struct Object_1413F6AA0 { char _unk0x00[0x40]; Values_1413F6AA0 n40; char _unk0x41[0x3F]; int n80; };
int sub_0000000140672BE0(int);   // 0x0000000140672BE0
// 0x00000001413F6AA0
int sub_00000001413F6AA0(Object_1413F6AA0* pArg1)
{
    unsigned int nLocal1 = sub_0000000140672BE0(pArg1->n80);
    int nLocal3 = sub_0000000140672BE0(pArg1->n40[nLocal1]) & 0xFFF00000;
    pArg1->n80 = sub_0000000140672BE0(pArg1->n40[nLocal1]) & 0xFFFFF;
    return pArg1->n40[nLocal1] = nLocal1 | nLocal3;
}
