// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_000000014105E730(void*, int);   // 0x000000014105E730
void* sub_000000014128E320(void*, int);   // 0x000000014128E320
void* sub_0000000141517140(void*, int);   // 0x0000000141517140
void* sub_0000000141517200(void*, int);   // 0x0000000141517200
void* sub_0000000142A8B120(void*, int);   // 0x0000000142A8B120
bool sub_0000000142A8D9C0(void*, int);   // 0x0000000142A8D9C0
bool sub_0000000142A8DA20(void*, int);   // 0x0000000142A8DA20
bool sub_0000000142A8DA80(void*, int);   // 0x0000000142A8DA80
void* sub_0000000142A95FE0(void*, int);   // 0x0000000142A95FE0
void* sub_0000000142A96050(void*, int);   // 0x0000000142A96050
void* sub_0000000142A960C0(void*, int);   // 0x0000000142A960C0
void* sub_0000000142A961A0(void*, int);   // 0x0000000142A961A0
int sub_0000000142AA5F90(void*, int, void*, int);   // 0x0000000142AA5F90
int sub_0000000142AA6010(void*, int, void*, int);   // 0x0000000142AA6010
int sub_0000000142AA6090(void*, int, void*, int);   // 0x0000000142AA6090
int sub_0000000142AA6110(void*, int, void*, int);   // 0x0000000142AA6110
int sub_0000000142AA6190(void*, int, void*, int);   // 0x0000000142AA6190
int sub_0000000142AA6210(void*, int, void*, int);   // 0x0000000142AA6210
int sub_0000000142AA6290(void*, int, void*, int);   // 0x0000000142AA6290
int sub_0000000142AA6310(void*, int, void*, int);   // 0x0000000142AA6310
int sub_0000000142AA6390(void*, int, void*, int);   // 0x0000000142AA6390

// 0x0000000142A4D280
int sub_0000000142A4D280(void* pArg1, int nArg2)
{
    void* pLocal1 = sub_000000014105E730(pArg1, nArg2);
    if (pLocal1)
        sub_0000000142AA6110(pArg1, nArg2, pLocal1, 1);
    void* pLocal2 = sub_0000000142A960C0(pArg1, nArg2);
    if (pLocal2)
        sub_0000000142AA6210(pArg1, nArg2, pLocal2, 1);
    void* pLocal3 = sub_000000014128E320(pArg1, nArg2);
    if (pLocal3)
        sub_0000000142AA6390(pArg1, nArg2, pLocal3, 1);
    void* pLocal4 = sub_0000000142A961A0(pArg1, nArg2);
    if (pLocal4)
        sub_0000000142AA6290(pArg1, nArg2, pLocal4, 1);
    if (!pLocal1 && !pLocal2 && sub_0000000142A8DA20(pArg1, nArg2))
        sub_0000000142AA5F90(pArg1, nArg2, sub_0000000141517140(pArg1, nArg2), 1);
    if (!pLocal1 && !pLocal2 && sub_0000000142A8DA80(pArg1, nArg2))
        sub_0000000142AA6010(pArg1, nArg2, sub_0000000141517200(pArg1, nArg2), 1);
    if (sub_0000000142A8D9C0(pArg1, nArg2))
        sub_0000000142AA6310(pArg1, nArg2, sub_0000000142A8B120(pArg1, nArg2), 1);
    void* pLocal5 = sub_0000000142A95FE0(pArg1, nArg2);
    if (pLocal5)
        sub_0000000142AA6190(pArg1, nArg2, pLocal5, 1);
    void* pLocal6 = sub_0000000142A96050(pArg1, nArg2);
    if (pLocal6)
        return sub_0000000142AA6090(pArg1, nArg2, pLocal6, 1);
}
