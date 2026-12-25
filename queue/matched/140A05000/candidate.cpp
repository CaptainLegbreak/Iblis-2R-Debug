// The code of 0x0000000142C926E0 with other addresses and constants; the names are placeholders.
struct Object_140A05000;
struct Object_140A05000
{
    char _unk0x00[0x2C];
    int n2C;                                // 0x2C
    char _unk0x18[0x48];
    unsigned char n78;                      // 0x78
};

void* D2MonsterLevelOverrideStrc(void*);   // 0x0000000140A04F50
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000140A05000
void* sub_0000000140A05000(Object_140A05000* pArg1)
{
    pArg1->n2C = 0xFFFFFFFF;
    D2MonsterLevelOverrideStrc(&pArg1->n78);
    return pArg1;
}
