// The code of 0x0000000143C5F800 with other addresses and constants; the names are placeholders.
struct Object_143186500;
struct Object_143186500_1;
struct Object_143186500
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F];
    int n20;                            // 0x20
};
struct Object_143186500_1
{
    char _unk0x00[0x20];
    int n20;                            // 0x20
};

void sub_0000000143186250(void*, void*);   // 0x0000000143186250

// 0x0000000143186500
void* sub_0000000143186500(Object_143186500_1* pArg1, Object_143186500* pArg2)
{
    void* pLocal1 = pArg1;
    sub_0000000143186250(pLocal1, &pArg2->n00);
    pArg1->n20 = pArg2->n20;
    return pArg1;
}
