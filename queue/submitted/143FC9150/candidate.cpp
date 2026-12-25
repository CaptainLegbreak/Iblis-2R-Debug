// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FC9150;
struct Object_143FC9150
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000143FC96C0(void*, void*);   // 0x0000000143FC96C0
void* sub_0000000143FC9740(void*);   // 0x0000000143FC9740
void sub_0000000143FC9D00(void*);   // 0x0000000143FC9D00
void* sub_0000000143FC9F80(void*);   // 0x0000000143FC9F80

// 0x0000000143FC9150
void sub_0000000143FC9150(Object_143FC9150* pArg1, void* pArg2)
{
    Object_143FC9150* pLocal1 = pArg1;
    sub_0000000143FC96C0(pLocal1, sub_0000000143FC9740(pArg2));
    while (sub_0000000143FC9F80(&pArg1->n00) > (void*)10)
    {
        sub_0000000143FC9D00(&pArg1->n00);
    }
}
