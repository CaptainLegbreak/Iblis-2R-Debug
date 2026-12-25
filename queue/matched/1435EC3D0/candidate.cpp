// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1435EC310;
struct Object_1435EC310_1;
struct Object_1435EC3D0;
struct Object_1435EC3D0
{
    long long n00;                      // 0x00
};

void* sub_0000000140352640(void**, void**);   // 0x0000000140352640
unsigned char sub_00000001435EC310(Object_1435EC310*, Object_1435EC310_1*, long long);   // 0x00000001435EC310

// 0x00000001435EC3D0
bool sub_00000001435EC3D0(void* pArg1, unsigned long long nArg2, void* pArg3, unsigned long long nArg4)
{
    if (sub_00000001435EC310((Object_1435EC310*)pArg1, (Object_1435EC310_1*)pArg3, ((Object_1435EC3D0*)sub_0000000140352640((void**)(&nArg2), (void**)(&nArg4)))->n00))
    {
        return true;
    }
    return nArg2 < nArg4;
}
