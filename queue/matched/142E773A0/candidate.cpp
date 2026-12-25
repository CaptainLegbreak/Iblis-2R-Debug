// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142B86D80;
struct Object_142E77410_1;
struct Object_142EF64C0;
struct sub_0000000142EF6520_Object;

unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void sub_0000000142B86D80(Object_142B86D80*, void*);   // 0x0000000142B86D80
void sub_0000000142E77410(void*, Object_142E77410_1*, void*);   // 0x0000000142E77410
void sub_0000000142EF64C0(Object_142EF64C0*, void*);   // 0x0000000142EF64C0
void sub_0000000142EF6520(sub_0000000142EF6520_Object*);   // 0x0000000142EF6520

// 0x0000000142E773A0
void sub_0000000142E773A0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = sub_0000000142B78350();
    sub_0000000142B86D80((Object_142B86D80*)pLocal1, pArg1);
    sub_0000000142EF64C0((Object_142EF64C0*)pArg1, pArg2);
    sub_0000000142E77410(pArg1, (Object_142E77410_1*)pArg3, pArg4);
    sub_0000000142EF6520((sub_0000000142EF6520_Object*)pArg1);
}
