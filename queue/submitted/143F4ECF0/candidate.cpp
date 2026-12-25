// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F4ECF0;
struct Object_143F4ECF0_1;
struct Object_143F4ECF0_2;
struct Object_143F4ECF0_3;
struct Object_143F4ECF0_3
{
    char _unk0x00[0x558];
    int n558;                               // 0x558
};
struct Object_143F4ECF0_2
{
    char _unk0x00[0x90];
};
struct Object_143F4ECF0_1
{
    char _unk0x00[0x90];
};
struct Object_143F4ECF0
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};

void* sub_000000014035B680_Arg(void*, void*, void*);   // 0x000000014035B680
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
void* sub_00000001404526C0();   // 0x00000001404526C0
void* sub_00000001404527B0();   // 0x00000001404527B0
void sub_000000014158F900();   // 0x000000014158F900
void sub_00000001415E6740(void*, void*);   // 0x00000001415E6740
bool sub_00000001415E72B0(void*);   // 0x00000001415E72B0
unsigned char sub_00000001419C59B0(int);   // 0x00000001419C59B0
int sub_0000000142A47E70(void*);   // 0x0000000142A47E70
void sub_0000000142A485A0(void*, int);   // 0x0000000142A485A0

// 0x0000000143F4ECF0
void sub_0000000143F4ECF0(Object_143F4ECF0_3* pArg1, Object_143F4ECF0* pArg2)
{
    Object_143F4ECF0* pLocal1 = pArg2;
    Object_143F4ECF0_1 tLocal2;
    Object_143F4ECF0_2 tLocal3;
    void* pLocal4;
    if (sub_00000001403670A0(pLocal1, sub_000000014035B680_Arg(&tLocal3, (void*)"InputMessage", (void*)12)) && (pLocal4 = &pArg2->n88, sub_00000001403670A0(pLocal4, sub_000000014035B680_Arg(&tLocal2, (void*)"LeftMouseButtonDown", (void*)19))) && sub_00000001415E72B0(pArg1))
    {
        if (pArg1->n558 == 0)
        {
            void* pLocal5 = sub_00000001404526C0();
            sub_0000000142A485A0(pLocal5, !sub_0000000142A47E70(sub_00000001404526C0()) ? 1 : 0);
        }
        else if (pArg1->n558 == 1)
        {
            void* pLocal6 = sub_00000001404527B0();
            sub_0000000142A485A0(pLocal6, !sub_0000000142A47E70(sub_00000001404527B0()) ? 1 : 0);
        }
        sub_00000001419C59B0(1);
        sub_000000014158F900();
    }
    sub_00000001415E6740(pArg1, pArg2);
}
