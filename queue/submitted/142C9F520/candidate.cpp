// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142EF9930;
struct Object_142EF9930_1;
struct Object_142C9F520;
struct Object_142C9F520
{
    void* p00;                          // 0x00
};

void sub_0000000142EF4D80(void*);   // 0x0000000142EF4D80
void* sub_0000000142EF8B50();   // 0x0000000142EF8B50
void sub_0000000142EF9930(Object_142EF9930_1*, Object_142EF9930*);   // 0x0000000142EF9930

// 0x0000000142C9F520
void sub_0000000142C9F520(Object_142C9F520* pArg1)
{
    void* pLocal1 = sub_0000000142EF8B50();
    void* pLocal2 = pArg1->p00;
    sub_0000000142EF9930((Object_142EF9930_1*)pLocal1, (Object_142EF9930*)pLocal2);
    sub_0000000142EF4D80(pArg1->p00);
}
