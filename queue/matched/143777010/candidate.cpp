// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143777010;
struct Object_143777010_1;
struct Object_143777010
{
    char n00;                           // 0x00
    char _unk0x01[0x1];
    unsigned char n02;                  // 0x02
};
struct Object_143777010_1
{
    unsigned char n00;                  // 0x00
};

bool sub_00000001435A87F0(int, int);   // 0x00000001435A87F0
// iblis: differs the caller takes one byte
bool sub_00000001435A8830(unsigned int);   // 0x00000001435A8830

// 0x0000000143777010
int sub_0000000143777010(void* pArg1, unsigned long long nArg2, void* pArg3, void* pArg4)
{
    if (!pArg3 || !pArg4)
    {
        return 0;
    }
    Object_143777010* pLocal1 = (Object_143777010*)pArg3;
    unsigned long long nLocal2 = 0;
    for (; nLocal2 < nArg2 && (void*)((char*)pLocal1 - (char*)pArg3) < (void*)((char*)pArg4 - 1) && pLocal1->n00; ++nLocal2)
    {
        if (!sub_00000001435A8830((char)((unsigned char*)pLocal1)[0]) || !sub_00000001435A8830((char)((unsigned char*)pLocal1)[1]))
        {
            break;
        }
        ((Object_143777010_1*)((char*)pArg1 + nLocal2))->n00 = (unsigned char)sub_00000001435A87F0((char)((unsigned char*)pLocal1)[0], (char)((unsigned char*)pLocal1)[1]);
        pLocal1 = (Object_143777010*)(&pLocal1->n02);
    }
    return (long long)((char*)pLocal1 - (char*)pArg3) / 2;
}
