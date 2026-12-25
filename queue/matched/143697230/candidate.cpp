// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall recv(void*, void*, int, int);
struct Object_143697230;
struct Object_143697230_1;
struct Object_143697230_2;
struct Object_143697230_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x17];
};
struct Object_143697230
{
    char _unk0x00[0x1F0];
    long long a1F0[19];
    Object_143697230_1 a288[1];
};
struct Object_143697230_2
{
    void* _unk0x00[2];
};

int sub_00000001436862F0(void*);   // 0x00000001436862F0

// 0x0000000143697230
bool sub_0000000143697230(Object_143697230* pArg1)
{
    if (pArg1->a288[0].n00)
    {
        if (!sub_00000001436862F0(pArg1))
        {
            return false;
        }
    }
    else
    {
        if (pArg1->a1F0[0] == -1)
        {
            return false;
        }
        else
        {
            Object_143697230_2 tLocal1;
            if (!recv((void*)pArg1->a1F0[0], &tLocal1, 1, 2))
            {
                return false;
            }
        }
    }
    return true;
}
