struct Object_141A0DDA0;
void* operator new(unsigned long long size);   // 0x00000001437D54F0
void* sub_0000000141A0D9F0(void* p);   // 0x0000000141A0D9F0
void sub_0000000141A0DDA0(Object_141A0DDA0* p);   // 0x0000000141A0DDA0
// 0x0000000141A0D860
void** sub_0000000141A0D860(void** out)
{
    *out = 0;
    void* p = operator new(0x20);
    void* r;
    if (p != 0)
        r = sub_0000000141A0D9F0(p);
    else
        r = 0;
    *out = r;
    sub_0000000141A0DDA0((Object_141A0DDA0*)*out);
    return out;
}
