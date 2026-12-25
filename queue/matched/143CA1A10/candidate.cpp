// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143CE8550;
struct Object_143CA1A10;
struct Object_143CA1A10_1;
struct Object_143CA1A10
{
    void* _unk0x00[3];
};
struct Object_143CA1A10_1
{
    char _unk0x00[0x549CB0];
    unsigned char n549CB0;              // at 0x549CB0
};

void* sub_0000000143CAA8F0(void*);   // 0x0000000143CAA8F0
int sub_0000000143CE8550(void*, int, Object_143CE8550*);   // 0x0000000143CE8550

// 0x0000000143CA1A10
bool sub_0000000143CA1A10(Object_143CA1A10_1* pArg1)
{
    int nLocal1 = 0;
    Object_143CA1A10 tLocal2;
    sub_0000000143CAA8F0(&tLocal2);
    void* pLocal3 = &pArg1->n549CB0;
    int nLocal4 = sub_0000000143CE8550(pLocal3, 0, (Object_143CE8550*)(&tLocal2));
    return nLocal4 != 2;
}
