// The code of 0x0000000142DAED20 with other addresses and constants; the names are placeholders.
struct Object_142DDBED0;

void* sub_00000001414C4270(void*, void*, void*);   // 0x00000001414C4270
void* sub_00000001414CD030();   // 0x00000001414CD030
void* sub_0000000142DDBED0(Object_142DDBED0*);   // 0x0000000142DDBED0

// 0x0000000142DAEE00
void* sub_0000000142DAEE00(void* pArg1)
{
    void* pLocal1 = sub_00000001414C4270((void*)56, sub_00000001414CD030(), pArg1);
    return pLocal1 ? sub_0000000142DDBED0((Object_142DDBED0*)pLocal1) : 0;
}
