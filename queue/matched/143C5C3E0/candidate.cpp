// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143C5C3E0;
struct Object_143C5C3E0_1;
struct Object_143C5C3E0_2;
struct Object_143C5C3E0_3;
struct Object_143C5C3E0
{
    void* _unk0x00[3];
};
struct Object_143C5C3E0_1
{
    void* _unk0x00[4];
};
struct Object_143C5C3E0_2
{
    int n00;                            // 0x00
};
struct Object_143C5C3E0_3
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};

extern char g_000000014B12B7C8[];   // 0x000000014B12B7C8
bool sub_0000000143C5FBD0(void*, void*);   // 0x0000000143C5FBD0
void* sub_0000000143C5FD10(void*);   // 0x0000000143C5FD10
void* sub_0000000143C60EE0(void*, void*);   // 0x0000000143C60EE0
void sub_0000000143C61110(void*, void*, void*);   // 0x0000000143C61110

// 0x0000000143C5C3E0
unsigned char sub_0000000143C5C3E0(void* pArg1, Object_143C5C3E0_2* pArg2)
{
    unsigned char nLocal1 = 0;
    Object_143C5C3E0 tLocal2;
    sub_0000000143C61110(g_000000014B12B7C8, &tLocal2, &pArg1);
    Object_143C5C3E0_1 tLocal3;
    if (sub_0000000143C5FBD0(&tLocal2, sub_0000000143C60EE0(g_000000014B12B7C8, &tLocal3)))
    {
        pArg2->n00 = ((Object_143C5C3E0_3*)sub_0000000143C5FD10(&tLocal2))->n08;
        nLocal1 = 1;
    }
    return (unsigned char)nLocal1;
}
