// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000145299190(void*, void*);   // 0x0000000145299190
void sub_000000014529BA30(void*);   // 0x000000014529BA30
void* sub_00000001452A3390(void*);   // 0x00000001452A3390
void* sub_00000001452A34E0(void*);   // 0x00000001452A34E0
void* sub_00000001452A3540(void*);   // 0x00000001452A3540
void sub_00000001452A3720(void*);   // 0x00000001452A3720
void sub_00000001452A43C0(void*, void*, void*);   // 0x00000001452A43C0
void sub_00000001452A4490(void*, void*, void*);   // 0x00000001452A4490
bool sub_00000001452A4520(void*);   // 0x00000001452A4520
void sub_00000001452A5070(void*);   // 0x00000001452A5070

// 0x00000001452A3BF0
void sub_00000001452A3BF0(void* pArg1)
{
    sub_00000001452A3720(pArg1);
    unsigned char nLocal1;
    sub_0000000145299190(&nLocal1, sub_00000001452A3390(pArg1));
    while (!sub_00000001452A4520(pArg1))
    {
        sub_00000001452A5070(pArg1);
    }
    unsigned long long nLocal2 = *(unsigned long long*)sub_00000001452A3540(pArg1);
    while (nLocal2 > 0)
    {
        --nLocal2;
        if ((*(void***)sub_00000001452A34E0(pArg1))[nLocal2])
        {
            void* pLocal3 = sub_00000001452A3390(pArg1);
            void* pLocal4 = (*(void***)sub_00000001452A34E0(pArg1))[nLocal2];
            sub_00000001452A4490(pLocal3, pLocal4, (void*)1);
            sub_000000014529BA30(&(*(void***)sub_00000001452A34E0(pArg1))[nLocal2]);
        }
    }
    if (*(void**)sub_00000001452A34E0(pArg1))
    {
        void* pLocal5 = *(void**)sub_00000001452A3540(pArg1);
        void* pLocal6 = *(void**)sub_00000001452A34E0(pArg1);
        sub_00000001452A43C0(&nLocal1, pLocal6, pLocal5);
    }
    *(void**)sub_00000001452A3540(pArg1) = nullptr;
    *(void**)sub_00000001452A34E0(pArg1) = nullptr;
}
