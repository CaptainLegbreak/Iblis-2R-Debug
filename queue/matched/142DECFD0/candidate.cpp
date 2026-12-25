// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142DECFD0;
struct Object_142DECFD0
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000142E047A0(void*);   // 0x0000000142E047A0
void* sub_0000000142E047C0(void*);   // 0x0000000142E047C0

// 0x0000000142DECFD0
bool sub_0000000142DECFD0(Object_142DECFD0* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000142E047C0(&pArg1->n00);
    void* pLocal2 = sub_0000000142E047A0(&pArg1->n00);
    void* pLocal3 = pLocal2;
    return ((bool (*)(void*, void*))pLocal3)(pLocal1, pArg2);
}
