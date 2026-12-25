// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143746060;
struct Object_143746060
{
    unsigned char n00;                  // 0x00
};

void sub_0000000143745D30(void*, void*, void*);   // 0x0000000143745D30
void* sub_0000000143745FD0(void*);   // 0x0000000143745FD0
void* sub_0000000143745FE0(void*);   // 0x0000000143745FE0

// 0x0000000143746060
void* sub_0000000143746060(void* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = 0;
    sub_0000000143745D30(pArg1, sub_0000000143745FE0(pArg2), &((Object_143746060*)sub_0000000143745FD0(pArg3))->n00);
    nLocal1 |= 1;
    return pArg1;
}
