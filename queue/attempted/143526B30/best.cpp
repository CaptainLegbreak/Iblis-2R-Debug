// The code of 0x0000000143511B70 with other addresses and constants; the names are placeholders.
struct Object_143526B30;
struct Object_143526B30
{
    unsigned int n00;                   // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};

void sub_0000000143527320(void*, void*);   // 0x0000000143527320

// 0x0000000143526B30
void* sub_0000000143526B30(Object_143526B30* pArg1, unsigned long long nArg2)
{
    if (nArg2 >= (unsigned long long)pArg1->n00)
    {
        sub_0000000143527320(pArg1, (void*)nArg2);
    }
    return (void**)pArg1->p08 + (nArg2);
}
