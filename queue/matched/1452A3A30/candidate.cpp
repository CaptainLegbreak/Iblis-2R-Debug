// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001452985A0(void*, void*);   // 0x00000001452985A0
void sub_000000014529BA20(void*);   // 0x000000014529BA20
void* sub_00000001452A3360(void*);   // 0x00000001452A3360
void* sub_00000001452A34B0(void*);   // 0x00000001452A34B0
void* sub_00000001452A3510(void*);   // 0x00000001452A3510
void sub_00000001452A36F0(void*);   // 0x00000001452A36F0
void sub_00000001452A4330(void*, void*, void*);   // 0x00000001452A4330
void sub_00000001452A4400(void*, void*, void*);   // 0x00000001452A4400
bool sub_00000001452A44D0(void*);   // 0x00000001452A44D0
void sub_00000001452A4E70(void*);   // 0x00000001452A4E70

// 0x00000001452A3A30
void sub_00000001452A3A30(void* pArg1)
{
    sub_00000001452A36F0(pArg1);
    unsigned char nLocal1;
    sub_00000001452985A0(&nLocal1, sub_00000001452A3360(pArg1));
    while (!sub_00000001452A44D0(pArg1))
    {
        sub_00000001452A4E70(pArg1);
    }
    unsigned long long nLocal2 = *(unsigned long long*)sub_00000001452A3510(pArg1);
    while (nLocal2 > 0)
    {
        --nLocal2;
        if ((*(void***)sub_00000001452A34B0(pArg1))[nLocal2])
        {
            void* pLocal3 = sub_00000001452A3360(pArg1);
            void* pLocal4 = (*(void***)sub_00000001452A34B0(pArg1))[nLocal2];
            sub_00000001452A4400(pLocal3, pLocal4, (void*)2);
            sub_000000014529BA20(&(*(void***)sub_00000001452A34B0(pArg1))[nLocal2]);
        }
    }
    if (*(void**)sub_00000001452A34B0(pArg1))
    {
        void* pLocal5 = *(void**)sub_00000001452A3510(pArg1);
        void* pLocal6 = *(void**)sub_00000001452A34B0(pArg1);
        sub_00000001452A4330(&nLocal1, pLocal6, pLocal5);
    }
    *(void**)sub_00000001452A3510(pArg1) = nullptr;
    *(void**)sub_00000001452A34B0(pArg1) = nullptr;
}
