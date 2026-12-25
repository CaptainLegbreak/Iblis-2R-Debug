// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E010F0;
struct Object_143E010F0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    void* p10;                              // 0x10
};

void* sub_0000000143CC3240(void*);   // 0x0000000143CC3240
// iblis: differs this caller does not show the class behind the pointer
bool sub_0000000143DE0740(void*);   // 0x0000000143DE0740
void sub_0000000143E00470(void*, void*);   // 0x0000000143E00470
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143E010F0
void sub_0000000143E010F0(Object_143E010F0* pArg1, void* pArg2, void* pArg3)
{
    if (sub_0000000143DE0740(&pArg1->n00))
        return;
    void* pLocal1 = pArg1->p10;
    void* pLocal2 = sub_0000000143CC3240(&pArg2);
    sub_0000000143E00470(pLocal1, pLocal2);
}
