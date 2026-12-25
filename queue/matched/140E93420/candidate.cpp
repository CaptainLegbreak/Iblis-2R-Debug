// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140E93420;
struct Object_140E93890;
struct Object_140E93420
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
};

void* sub_0000000140CBA390(void*, void*);   // 0x0000000140CBA390
void* sub_0000000140CBA3C0(void*, void*);   // 0x0000000140CBA3C0
void* sub_0000000140E935C0(void*, void*);   // 0x0000000140E935C0
void* sub_0000000140E935F0(void*, void*);   // 0x0000000140E935F0
void* sub_0000000140E93620(void*, void*);   // 0x0000000140E93620
void* sub_0000000140E93650(void*, void*);   // 0x0000000140E93650
void* sub_0000000140E93890(Object_140E93890*);   // 0x0000000140E93890
void* sub_0000000140E938B0(void*);   // 0x0000000140E938B0
void* sub_0000000140E938D0(void*);   // 0x0000000140E938D0
void* sub_0000000140E938F0(void*);   // 0x0000000140E938F0
void* sub_0000000140E93910(void*);   // 0x0000000140E93910
void* sub_0000000140E93920(void*);   // 0x0000000140E93920
void sub_0000000140E93940(void*, void*, void*, void*, void*, void*, void*);   // 0x0000000140E93940
// iblis: differs its verified types are not declared in this unit

// 0x0000000140E93420
void sub_0000000140E93420(Object_140E93420* pArg1, unsigned char nArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140E935F0(sub_0000000140E93910(&pArg1->n08), pArg3);
    void* pLocal2 = sub_0000000140E93620(sub_0000000140E938F0(&pArg1->n08), pArg3);
    void* pLocal3 = sub_0000000140E93650(sub_0000000140E938D0(&pArg1->n08), pArg3);
    void* pLocal4 = sub_0000000140CBA390(sub_0000000140E938B0(&pArg1->n08), pArg3);
    void* pLocal5 = sub_0000000140E935C0(sub_0000000140E93890((Object_140E93890*)(&pArg1->n08)), pArg3);
    void* pLocal6 = sub_0000000140CBA3C0(sub_0000000140E93920(&pArg1->n08), pArg3);
    sub_0000000140E93940(&pArg1->n00, pLocal6, pLocal5, pLocal4, pLocal3, pLocal2, pLocal1);
}
