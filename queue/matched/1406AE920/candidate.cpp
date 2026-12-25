// The code of 0x0000000140908D50 with other addresses and constants; the names are placeholders.
struct Object_1406AE920;
struct Object_1406AE920
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x27];
    unsigned char n38;                      // 0x38
};

void* sub_00000001406AEA60(void*);   // 0x00000001406AEA60
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_00000001406AEA60(void*);   // 0x00000001406AEA60
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x00000001406AE920
void* sub_00000001406AE920(Object_1406AE920* pArg1)
{
    sub_00000001406AEA60(&pArg1->n10);
    sub_00000001406AEA60(&pArg1->n38);
    return pArg1;
}
