// The code of 0x0000000143C5F040 with other addresses and constants; the names are placeholders.
struct Object_143E8FB30;
struct Object_143E8C350;
struct Object_143E8C350_1;
struct Object_143E8C350
{
    char _unk0x00[0x50];
    unsigned char n50;                  // 0x50
};
struct Object_143E8C350_1
{
    void* _unk0x00[4];
};

void* sub_0000000143E8FB30(Object_143E8FB30*, void*, void*);   // 0x0000000143E8FB30

// 0x0000000143E8C350
void sub_0000000143E8C350(void* pArg1, Object_143E8C350* pArg2, void* pArg3)
{
    for (; pArg2 != pArg3; pArg2 = (Object_143E8C350*)(&pArg2->n50))
    {
        Object_143E8C350_1 tLocal1;
        sub_0000000143E8FB30((Object_143E8FB30*)pArg1, &tLocal1, pArg2);
    }
}
