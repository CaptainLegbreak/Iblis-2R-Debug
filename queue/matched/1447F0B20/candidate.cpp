// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_00000001402B0650_Block;

void* sub_0000000140383830(sub_00000001402B0650_Block*, int);   // 0x0000000140383830
// iblis: differs the result is used here
void* sub_0000000142674B20(void*, unsigned int);   // 0x0000000142674B20
int sub_0000000142674FE0(void*);   // 0x0000000142674FE0
int sub_00000001426750A0(void*);   // 0x00000001426750A0
void* sub_0000000142675550(void*);   // 0x0000000142675550
int sub_00000001426757E0(void*);   // 0x00000001426757E0
void* sub_0000000142825BF0(void*, int, void*, void*);   // 0x0000000142825BF0
void* sub_000000014282AE20(void*);   // 0x000000014282AE20
void sub_00000001447EFA30(char*, int, int, int);   // 0x00000001447EFA30
void sub_00000001447EFC50(unsigned char*, int, int, int);   // 0x00000001447EFC50
void sub_00000001447EFE70(short*, int, int, int);   // 0x00000001447EFE70
void sub_00000001447F0090(unsigned short*, int, int, int);   // 0x00000001447F0090
void sub_00000001447F02B0(int*, int, int, int);   // 0x00000001447F02B0
void sub_00000001447F04C0(void*, int, int, int);   // 0x00000001447F04C0
void sub_00000001447F06D0(float*, int, int, int);   // 0x00000001447F06D0

// 0x00000001447F0B20
void sub_00000001447F0B20(void* pArg1)
{
    void* pLocal1 = sub_000000014282AE20(pArg1);
    for (unsigned int nLocal2 = 0; nLocal2 < sub_00000001426750A0(pLocal1); ++nLocal2)
    {
        void* pLocal3 = sub_0000000142675550(pLocal1);
        int nLocal4 = *(int*)sub_0000000142674B20(pLocal3, nLocal2);
        int nLocal5 = 0;
        int nLocal6 = 0;
        int nLocal7;
        sub_00000001402B0650_Block* pLocal8 = (sub_00000001402B0650_Block*)(&nLocal7);
        void* pLocal9 = sub_0000000142825BF0(pArg1, *(int*)sub_0000000140383830(pLocal8, nLocal2), &nLocal5, &nLocal6);
        int nLocal10;
        int nLocal11;
        int nLocal12;
        int nLocal13;
        int nLocal14;
        int nLocal15;
        int nLocal16;
        int nLocal17;
        int nLocal18;
        int nLocal19;
        int nLocal20;
        int nLocal21;
        int nLocal22;
        int nLocal23;
        int nLocal24;
        int nLocal25;
        int nLocal26;
        int nLocal27;
        int nLocal28;
        int nLocal29;
        int nLocal30;
        switch (sub_00000001426757E0(&nLocal4))
        {
        case 0:
            nLocal30 = nLocal6;
            nLocal29 = nLocal5;
            nLocal28 = sub_0000000142674FE0(&nLocal4);
            sub_00000001447EFC50((unsigned char*)pLocal9, nLocal28, nLocal29, nLocal30);
            break;
        case 1:
            nLocal27 = nLocal6;
            nLocal26 = nLocal5;
            nLocal25 = sub_0000000142674FE0(&nLocal4);
            sub_00000001447EFA30((char*)pLocal9, nLocal25, nLocal26, nLocal27);
            break;
        case 2:
            nLocal24 = nLocal6;
            nLocal23 = nLocal5;
            nLocal22 = sub_0000000142674FE0(&nLocal4);
            sub_00000001447F0090((unsigned short*)pLocal9, nLocal22, nLocal23, nLocal24);
            break;
        case 3:
            nLocal21 = nLocal6;
            nLocal20 = nLocal5;
            nLocal19 = sub_0000000142674FE0(&nLocal4);
            sub_00000001447EFE70((short*)pLocal9, nLocal19, nLocal20, nLocal21);
            break;
        case 4:
            nLocal18 = nLocal6;
            nLocal17 = nLocal5;
            nLocal16 = sub_0000000142674FE0(&nLocal4);
            sub_00000001447F04C0(pLocal9, nLocal16, nLocal17, nLocal18);
            break;
        case 5:
            nLocal15 = nLocal6;
            nLocal14 = nLocal5;
            nLocal13 = sub_0000000142674FE0(&nLocal4);
            sub_00000001447F02B0((int*)pLocal9, nLocal13, nLocal14, nLocal15);
            break;
        case 7:
            nLocal12 = nLocal6;
            nLocal11 = nLocal5;
            nLocal10 = sub_0000000142674FE0(&nLocal4);
            sub_00000001447F06D0((float*)pLocal9, nLocal10, nLocal11, nLocal12);
        }
    }
}
