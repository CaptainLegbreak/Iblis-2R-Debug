// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142EF9280;
struct Object_142EF9280_4;

void sub_0000000142EF4D80(void*);   // 0x0000000142EF4D80
void sub_0000000142EF4E30(void*, int, char const*);   // 0x0000000142EF4E30
void* sub_0000000142EF8B50();   // 0x0000000142EF8B50
void sub_0000000142EF9280(Object_142EF9280*, Object_142EF9280_4*);   // 0x0000000142EF9280

// 0x0000000142E715E0
void sub_0000000142E715E0(void* pArg1, void* pArg2)
{
    sub_0000000142EF4D80(pArg2);
    void* pLocal1 = sub_0000000142EF8B50();
    sub_0000000142EF9280((Object_142EF9280*)pLocal1, (Object_142EF9280_4*)pArg2);
    sub_0000000142EF4E30(pArg2, -1, "Compose");
}
