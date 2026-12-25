// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142D06660;
struct Object_142D06660
{
    unsigned char n00;                  // 0x00
};

extern char g_000000014AFCBF98[];   // 0x000000014AFCBF98
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void sub_0000000142D0A8A0(char*);   // 0x0000000142D0A8A0
bool sub_0000000142D3BDA0(void*, void*);   // 0x0000000142D3BDA0
void* sub_0000000142D3C5E0(void*);   // 0x0000000142D3C5E0
void* sub_0000000142D3C750(void*);   // 0x0000000142D3C750
void* sub_0000000142D45B90(void*, void*);   // 0x0000000142D45B90
void* sub_0000000142D46500(void*, void*);   // 0x0000000142D46500

// 0x0000000142D06660
void sub_0000000142D06660()
{
    void* pLocal1 = g_000000014AFCBF98;
    void* pLocal2;
    sub_0000000142D45B90(pLocal1, &pLocal2);
    void* pLocal3;
    sub_0000000142D46500(pLocal1, &pLocal3);
    for (; sub_0000000142D3BDA0(&pLocal2, &pLocal3); sub_0000000142D3C750(&pLocal2))
    {
        Object_142D06660* pLocal4 = (Object_142D06660*)sub_0000000142D3C5E0(&pLocal2);
        sub_0000000142D0A8A0((char*)sub_000000014033DC20(&pLocal4->n00));
    }
}
