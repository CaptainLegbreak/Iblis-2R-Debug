// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143620120;
struct Object_143620120
{
    unsigned char n00;                      // 0x00
};

void sub_0000000143621740(void*, int, void*);   // 0x0000000143621740

// 0x0000000143620120
void* sub_0000000143620120(Object_143620120* pArg1, void* pArg2)
{
    sub_0000000143621740(&pArg1->n00, 4, pArg2);
    return pArg1;
}
