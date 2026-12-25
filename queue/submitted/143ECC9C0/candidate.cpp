// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406A3DD0;
struct Object_143ECC9C0;
struct Object_143ECC9C0_1;
struct Object_143ECC9C0_2;
struct Object_143ECC9C0_3;
struct Object_143ECD570;
struct Object_143ECC9C0_3
{
    char _unk0x00[0x50];
};
struct Object_143ECC9C0_2
{
    char _unk0x00[0x90];
};
struct Object_143ECC9C0_1
{
    char _unk0x00[0x90];
};
struct Object_143ECC9C0
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_143ECD570
{
    char _unk0x00[0x1A0];
    int n1A0;                               // 0x1A0
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_000000014035B680_Arg(void*, void*, void*);   // 0x000000014035B680
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
void* sub_00000001406A2CF0(void*, void*);   // 0x00000001406A2CF0
int sub_00000001406A3DD0(Object_1406A3DD0*);   // 0x00000001406A3DD0
void* sub_0000000140F86460(void*);   // 0x0000000140F86460
void sub_00000001415EB2B0(void*, int, unsigned char);   // 0x00000001415EB2B0
void* sub_00000001415EBC50(void*, int);   // 0x00000001415EBC50
void* sub_000000014162A850(void*, void*, void*);   // 0x000000014162A850
int sub_0000000143ECD570(Object_143ECD570*, void*);   // 0x0000000143ECD570

// 0x0000000143ECC9C0
void sub_0000000143ECC9C0(Object_143ECD570* pArg1)
{
    Object_1406A3DD0* pLocal1 = (Object_1406A3DD0*)sub_00000001406A2CF0(pArg1, (void*)"ChronicleTabs");
    if (pLocal1)
    {
        for (int nLocal2 = 0; nLocal2 < sub_00000001406A3DD0(pLocal1); ++nLocal2)
        {
            Object_143ECC9C0* pLocal3 = (Object_143ECC9C0*)sub_00000001415EBC50(pLocal1, nLocal2);
            Object_143ECC9C0* pLocal4 = pLocal3;
            Object_143ECC9C0_1 tLocal5;
            Object_143ECC9C0_2 tLocal6;
            Object_143ECC9C0_3 tLocal7;
            Object_143ECC9C0_3* pLocal8;
            void* pLocal9;
            void* pLocal10;
            void* pLocal11;
            unsigned char nLocal12;
            if (sub_00000001403670A0(pLocal4, sub_000000014035B680_Arg(&tLocal6, (void*)"ChroniclePanelMessage", (void*)21)) && (pLocal11 = &pLocal3->n88, sub_00000001403670A0(pLocal11, sub_000000014035B680_Arg(&tLocal5, (void*)"ToggleChildPanel", (void*)16))) && pArg1->n1A0 == sub_0000000143ECD570(pArg1, (pLocal8 = &tLocal7, (pLocal10 = sub_0000000140335370(&nLocal12), (pLocal9 = sub_0000000140F86460(pLocal3), sub_000000014162A850(pLocal8, pLocal9, pLocal10))))))
            {
                sub_00000001415EB2B0(pLocal1, nLocal2, 0);
                break;
            }
        }
    }
}
