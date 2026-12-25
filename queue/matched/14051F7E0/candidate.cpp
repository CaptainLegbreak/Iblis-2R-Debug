// The code of 0x00000001419CFAB0 with other addresses and constants; the names are placeholders.
struct Object_14051F7E0;
struct Object_14051F7E0
{
    char _unk0x00[0x39BE0];
    unsigned char n39BE0;                     // 0x39BE0
};

void sub_00000001419FCD10(void*, unsigned char);   // 0x00000001419FCD10
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x000000014051F7E0
void sub_000000014051F7E0(Object_14051F7E0* pArg1, unsigned char nArg2)
{
    void* pLocal1 = &pArg1->n39BE0;
    sub_00000001419FCD10(pLocal1, nArg2);
}
