// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_0000000140336790();   // 0x0000000140336790
int sub_0000000140367E00();   // 0x0000000140367E00
void* sub_0000000140452FF0();   // 0x0000000140452FF0
void sub_00000001404D6BA0(int, unsigned char);   // 0x00000001404D6BA0
void* sub_000000014051D4C0();   // 0x000000014051D4C0
int sub_000000014051FFE0(void*, int);   // 0x000000014051FFE0
int sub_0000000142A47E70(void*);   // 0x0000000142A47E70
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001404D6110
bool sub_00000001404D6110()
{
    bool bLocal1 = false;
    if (!sub_0000000140336790() && sub_0000000142A47E70(sub_0000000140452FF0()))
    {
        void* pLocal2 = sub_000000014051D4C0();
        int nLocal3 = sub_0000000140367E00();
        int nLocal4 = sub_000000014051FFE0(pLocal2, nLocal3);
        if (nLocal4 != -1)
        {
            bLocal1 = true;
            unsigned char nLocal5 = 0;
            sub_00000001404D6BA0(nLocal4, 0);
        }
    }
    return bLocal1;
}
