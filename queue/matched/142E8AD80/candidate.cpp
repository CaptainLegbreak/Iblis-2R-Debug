// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E8AD80;
struct Object_142E8AD80
{
    unsigned char n00;                      // 0x00
};

void sub_00000001412C7740(void*);   // 0x00000001412C7740
void* sub_00000001412CFBF0(void*, void*);   // 0x00000001412CFBF0
bool sub_00000001413840F0(void*);   // 0x00000001413840F0
void* sub_0000000142A8B120(void*, int);   // 0x0000000142A8B120
void* sub_0000000142B3B0E0(void*, void*);   // 0x0000000142B3B0E0

// 0x0000000142E8AD80
void sub_0000000142E8AD80(void* pArg1, int nArg2)
{
    Object_142E8AD80* pLocal1 = (Object_142E8AD80*)sub_0000000142A8B120(pArg1, nArg2);
    if (sub_00000001413840F0(&pLocal1->n00))
    {
        void* pLocal2;
        sub_0000000142B3B0E0(&pLocal2, nullptr);
        sub_00000001412CFBF0(&pLocal1->n00, &pLocal2);
        sub_00000001412C7740(&pLocal2);
    }
}
