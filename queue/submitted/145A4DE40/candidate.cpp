// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: eh:sc

struct Object_145A45510;

void operator delete(void*, unsigned long long);   // 0x00000001437D55F0
void sub_00000001437D57B0(void*, void*);   // 0x00000001437D57B0
void _M_143A42BD0(void*, void*, void*, void*);   // 0x0000000143A42BD0
// iblis: differs a member of the C++ library whose name can't be written here
void sub_0000000145A45510(Object_145A45510*);   // 0x0000000145A45510

// 0x0000000145A4DE40
void* sub_0000000145A4DE40(void* pArg1, int nArg2) noexcept
{
    if (nArg2 & 2)
    {
        _M_143A42BD0(pArg1, (void*)8, (void*)(*(long long*)((char*)pArg1 + -8)), (void*)sub_0000000145A45510);
        if (nArg2 & 1)
        {
            sub_00000001437D57B0((char*)pArg1 - 8, (void*)(*(long long*)((char*)pArg1 + -8) * 8 + 8));
        }
        return (char*)pArg1 - 8;
    }
    sub_0000000145A45510((Object_145A45510*)pArg1);
    if (nArg2 & 1)
    {
        operator delete(pArg1, 8);
    }
    return pArg1;
}
