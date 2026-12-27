// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1435472B0;

void* sub_0000000143544970(void*);   // 0x0000000143544970
namespace bcString {
int Size(void*);   // 0x00000001435471D0
// iblis: differs the caller keeps 4 bytes
}
namespace bcString {
void Assign(Object_1435472B0*, void*, unsigned int);   // 0x00000001437C62F0
}

// 0x0000000143542850
void* sub_0000000143542850(void* pArg1, void* other)
{
    if (other != pArg1)
    {
        bcString::Assign((Object_1435472B0*)pArg1, sub_0000000143544970(other), bcString::Size(other));
    }
    return pArg1;
}
