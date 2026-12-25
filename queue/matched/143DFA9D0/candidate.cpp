// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CC2F30;
struct Object_143CC3240;
struct Object_143DF8F80;
struct Object_143DFA9D0;
struct Object_143DFA9D0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    void* p10;                              // 0x10
};

bool sub_0000000143CC2F30(Object_143CC2F30*);   // 0x0000000143CC2F30
void* sub_0000000143CC3240(Object_143CC3240*);   // 0x0000000143CC3240
bool sub_0000000143DE0740(void*);   // 0x0000000143DE0740
void sub_0000000143DF8F80(Object_143DF8F80*, void*, void*, int, int);   // 0x0000000143DF8F80
int sub_0000000143DFB2A0(void*);   // 0x0000000143DFB2A0
int sub_0000000143DFB300(void*);   // 0x0000000143DFB300

// 0x0000000143DFA9D0
void sub_0000000143DFA9D0(Object_143DFA9D0* pArg1, void* pArg2, void* pArg3)
{
    if (sub_0000000143DE0740(&pArg1->n00))
        return;
    if (!sub_0000000143CC2F30((Object_143CC2F30*)(&pArg2)))
    {
        void* pLocal1 = pArg1->p10;
        int nLocal2 = sub_0000000143DFB300(pArg3);
        int nLocal3 = sub_0000000143DFB2A0(pArg3);
        void* pLocal4 = sub_0000000143CC3240((Object_143CC3240*)(&pArg2));
        sub_0000000143DF8F80((Object_143DF8F80*)pLocal1, pLocal4, (void*)"[INTERNAL] GameDetail - RPC error", nLocal3, nLocal2);
        return;
    }
    void* pLocal5 = pArg1->p10;
    int nLocal6 = sub_0000000143DFB300(pArg3);
    int nLocal7 = sub_0000000143DFB2A0(pArg3);
    sub_0000000143DF8F80((Object_143DF8F80*)pLocal5, nullptr, nullptr, nLocal7, nLocal6);
}
