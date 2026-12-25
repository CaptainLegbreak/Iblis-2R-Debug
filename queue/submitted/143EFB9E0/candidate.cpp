// The code of 0x0000000143C5F040 with other addresses and constants; the names are placeholders.
struct Object_143EFD590;
struct Object_143EFB9E0;
struct Object_143EFB9E0_1;
struct Object_143EFB9E0
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
};
struct Object_143EFB9E0_1
{
    void* _unk0x00[4];
};

void* sub_0000000143EFD590(Object_143EFD590*, void*, void*);   // 0x0000000143EFD590

// 0x0000000143EFB9E0
void sub_0000000143EFB9E0(void* pArg1, Object_143EFB9E0* pArg2, void* pArg3)
{
    for (; pArg2 != pArg3; pArg2 = (Object_143EFB9E0*)(&pArg2->n40))
    {
        Object_143EFB9E0_1 tLocal1;
        sub_0000000143EFD590((Object_143EFD590*)pArg1, &tLocal1, pArg2);
    }
}
