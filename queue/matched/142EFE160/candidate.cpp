// The code of 0x0000000142EFDC50 with other addresses and constants; the names are placeholders.
struct Object_142EFE160;
struct Object_142EFE160_1;
struct Object_142EFE160
{
    void* p00;                          // 0x00
};
struct Object_142EFE160_1
{
    char _unk0x00[0xC];
    float f0C;                              // 0x0C
};

void* sub_0000000142EE6500(void*, void*);   // 0x0000000142EE6500

// 0x0000000142EFE160
float sub_0000000142EFE160(Object_142EFE160* pArg1, float fArg2, unsigned int nArg3)
{
    void* pLocal1 = pArg1->p00;
    return fArg2 + ((Object_142EFE160_1*)sub_0000000142EE6500(pLocal1, (void*)(unsigned long long)nArg3))->f0C;
}
