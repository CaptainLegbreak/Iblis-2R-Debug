// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141999910;
struct Object_140478FC0;
struct Object_140478FC0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_00000001403DC300(void*);   // 0x00000001403DC300
void* sub_0000000141999910(Object_141999910*, void*, unsigned char);   // 0x0000000141999910
int sub_00000001419FA850(void*, void*, int);   // 0x00000001419FA850
extern "C" unsigned long long strlen(const char*);

// 0x0000000140478FC0
int sub_0000000140478FC0(Object_140478FC0* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000141999910((Object_141999910*)pArg2, sub_000000014033DC20(pArg1->p08), 1);
    void* pLocal2 = sub_00000001403DC300(pArg1->p00);
    void* pLocal3 = (void*)strlen((const char*)pLocal2);
    return sub_00000001419FA850(pLocal1, pLocal2, *(int*)((char*)&pLocal3 + 0));
}
