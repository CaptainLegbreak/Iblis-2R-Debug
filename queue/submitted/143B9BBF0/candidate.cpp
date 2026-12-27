// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143B9BAE0;
struct Object_143B9BBF0;
struct Object_143B9BBF0_1;
struct Object_143B9BBF0
{
    char _unk0x00[0x4820];
    unsigned int n4820;                 // 0x4820
    int n4824;                          // 0x4824
};
struct Object_143B9BBF0_1
{
    char _unk0x00[0x200];
    unsigned short a200[256];
    unsigned char a400[256];
    unsigned char a500[260];
    int a604[18];
    int a64C[1];
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
void sub_0000000143B9BAE0(Object_143B9BAE0*);   // 0x0000000143B9BAE0

extern int g_0000000148417600[];   // 0x0000000148417600

// 0x0000000143B9BBF0
int sub_0000000143B9BBF0(Object_143B9BBF0* pArg1, Object_143B9BBF0_1* pArg2)
{
    if (pArg1->n4824 < 16)
    {
        sub_0000000143B9BAE0((Object_143B9BAE0*)pArg1);
    }
    int nLocal1 = pArg1->n4820 >> 23 & 511;
    int nLocal2 = ((unsigned char*)pArg2)[nLocal1];
    if (nLocal2 < 255)
    {
        int nLocal3 = pArg2->a500[nLocal2];
        if (nLocal3 > pArg1->n4824)
        {
            return -1;
        }
        pArg1->n4820 <<= nLocal3;
        pArg1->n4824 -= nLocal3;
        return pArg2->a400[nLocal2];
    }
    unsigned int nLocal4 = pArg1->n4820 >> 16;
    nLocal2 = 10;
    for (; ; ++nLocal2)
    {
        if (nLocal4 < (unsigned int)pArg2->a604[nLocal2])
        {
            break;
        }
    }
    if (nLocal2 == 17)
    {
        pArg1->n4824 -= 16;
        return -1;
    }
    if (nLocal2 > pArg1->n4824)
    {
        return -1;
    }
    nLocal1 = (pArg1->n4820 >> 32 - nLocal2 & g_0000000148417600[nLocal2]) + pArg2->a64C[nLocal2];
    (pArg1->n4820 >> 32 - pArg2->a500[nLocal1] & g_0000000148417600[(unsigned int)pArg2->a500[nLocal1]]) == pArg2->a200[nLocal1] || (_wassert(L"(((j->code_buffer) >> (32 - h->size[c])) & stbi__bmask[h->size[c]]) == h->code[c]", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\stb\\h\\stb_image.h", 0x75E), 0);
    pArg1->n4824 -= nLocal2;
    pArg1->n4820 <<= nLocal2;
    return pArg2->a400[nLocal1];
}
