// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E35920;
struct Object_143E35920
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
};

void* sub_0000000140347B40(void*);   // 0x0000000140347B40
void* sub_0000000140381240(void*, void*);   // 0x0000000140381240
void* sub_00000001403EF270(void*);   // 0x00000001403EF270
void* sub_00000001404ED0E0(void*, void*, void*);   // 0x00000001404ED0E0
void sub_0000000143BE1E80(void*, void*);   // 0x0000000143BE1E80
void sub_0000000143BE1EC0(void*, void*);   // 0x0000000143BE1EC0
void sub_0000000143BE2000(void*, void*);   // 0x0000000143BE2000
void* sub_0000000143C65830();   // 0x0000000143C65830
void* sub_0000000143C65960(void*);   // 0x0000000143C65960
void* sub_0000000143E360C0();   // 0x0000000143E360C0
void sub_0000000143E37050(void*, void*);   // 0x0000000143E37050
void* sub_0000000143E6EC90(void*);   // 0x0000000143E6EC90
bool sub_0000000143E7E660(void*);   // 0x0000000143E7E660
void* sub_0000000143E85140(void*);   // 0x0000000143E85140

// 0x0000000143E35920
void sub_0000000143E35920(Object_143E35920* pArg1)
{
    void* pLocal1 = sub_0000000143E6EC90(sub_0000000143E360C0());
    void* pLocal2;
    sub_00000001403EF270(&pLocal2);
    void* pLocal3;
    void* pLocal4;
    void* pLocal5 = sub_0000000140347B40(sub_0000000140381240(&pLocal3, sub_0000000143C65960(&pLocal4)));
    sub_0000000143BE1EC0(pLocal1, sub_0000000143C65830());
    sub_0000000143BE1E80(pLocal1, pLocal5);
    if (sub_0000000143E7E660(&pArg1->n58))
    {
        void* pLocal6;
        void* pLocal7;
        void* pLocal8 = sub_0000000140347B40(sub_0000000140381240(&pLocal6, sub_00000001404ED0E0(&pLocal7, &pLocal2, sub_0000000143E85140(&pArg1->n58))));
        sub_0000000143BE2000(pLocal1, pLocal8);
    }
    sub_0000000143E37050(&pArg1->n58, &pLocal2);
}
