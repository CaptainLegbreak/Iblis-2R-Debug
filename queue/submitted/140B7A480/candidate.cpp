// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000140388C40(void*, void*);   // 0x0000000140388C40
void* sub_000000014040E7A0(void*, float);   // 0x000000014040E7A0
void* sub_000000014040E800(void*, void*);   // 0x000000014040E800
float sub_0000000140508E30(void*);   // 0x0000000140508E30
void* sub_0000000140534B80(void*);   // 0x0000000140534B80
void* sub_0000000140B085C0(unsigned int);   // 0x0000000140B085C0

// 0x0000000140B7A480
void* sub_0000000140B7A480(int nArg1, int* pArg2, int nArg3, float fArg4)
{
    void* pLocal1 = sub_0000000140B085C0(nArg1);
    if (fArg4 > 0.0f && nArg3 >= 1)
    {
        float fLocal2 = 0.0f;
        void* pLocal3 = sub_0000000140B085C0(nArg1);
        unsigned char nLocal4 = 0;
        for (int nLocal5 = 0; nLocal5 < nArg3; ++nLocal5)
        {
            void* pLocal6 = sub_0000000140B085C0(pArg2[nLocal5]);
            void* pLocal7 = pLocal6;
            void* pLocal8 = sub_0000000140388C40(&pLocal7, &pLocal3);
            float fLocal9 = fLocal2 + sub_0000000140508E30(&pLocal8);
            if (fLocal9 >= fArg4)
            {
                void* pLocal10 = sub_0000000140534B80(&pLocal8);
                void* pLocal11 = sub_000000014040E7A0(&pLocal10, fArg4 - fLocal2);
                void* pLocal12 = sub_000000014040E800(&pLocal3, &pLocal11);
                pLocal1 = pLocal12;
                nLocal4 = 1;
                break;
            }
            fLocal2 = fLocal9;
            pLocal3 = pLocal7;
        }
        if (!nLocal4)
        {
            void* pLocal13 = sub_0000000140B085C0(pArg2[nArg3 - 1]);
            pLocal1 = pLocal13;
        }
    }
    return pLocal1;
}
