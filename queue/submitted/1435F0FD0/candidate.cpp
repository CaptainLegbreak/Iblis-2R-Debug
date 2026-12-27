// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1435F0FD0;
struct Object_1435F0FD0
{
    int n00;                            // 0x00
};

void* bcToString(void*, void*, int);   // 0x0000000142F139F0
void* sub_00000001435F0D70(void*, void*, void*);   // 0x00000001435F0D70

// 0x00000001435F0FD0
unsigned long long sub_00000001435F0FD0(void* dst, void* len, Object_1435F0FD0* pArg3, void* pArg4)
{
    unsigned long long length = (unsigned long long)bcToString(dst, len, pArg3->n00);
    if ((void*)length < len)
    {
        dst = (char*)dst + length;
        len = (char*)len - length;
    }
    else
    {
        len = 0;
    }
    return length + (long long)sub_00000001435F0D70(dst, len, pArg4);
}
