// The code of 0x00000001408FF300 with other addresses and constants; the names are placeholders.
struct Object_14099AFB0;
struct Object_140984050;
struct Object_140984050_1;
struct Object_140984050
{
    char _unk0x00[2];
    unsigned char n02;                  // 0x02
};
struct Object_140984050_1
{
    void* _unk0x00[4];
};

void* sub_000000014099AFB0(Object_14099AFB0*, void*, void*);   // 0x000000014099AFB0

// 0x0000000140984050
void sub_0000000140984050(void* pArg1, Object_140984050* pArg2, void* pArg3)
{
    for (; pArg2 != pArg3; pArg2 = (Object_140984050*)(&pArg2->n02))
    {
        Object_140984050_1 tLocal1;
        sub_000000014099AFB0((Object_14099AFB0*)pArg1, &tLocal1, pArg2);
    }
}
