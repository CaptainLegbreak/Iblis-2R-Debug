// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern int g_0000000149A51B38[];   // 0x0000000149A51B38
void sub_000000014294E1E0();   // 0x000000014294E1E0
float sub_000000014294E2D0(void*, ...);   // 0x000000014294E2D0
bool sub_00000001429513A0(void*, void*, float, float, float, void*, float);   // 0x00000001429513A0
bool sub_0000000142953A90(void*, void*, float, float, void*, int);   // 0x0000000142953A90
bool sub_00000001429595A0(void*, void*, ...);   // 0x00000001429595A0
bool sub_0000000142959740(void*, int, void*, ...);   // 0x0000000142959740
float sub_0000000142959A60();   // 0x0000000142959A60
void sub_000000014295CC70();   // 0x000000014295CC70
void sub_00000001429964D0(float);   // 0x00000001429964D0
void sub_0000000142997560(int);   // 0x0000000142997560
void sub_00000001429975D0();   // 0x00000001429975D0

// 0x0000000142A068C0
void sub_0000000142A068C0(void* pArg1, int nArg2)
{
    sub_0000000142997560(nArg2);
    sub_000000014294E1E0();
    bool bLocal1 = sub_00000001429595A0((void*)"Object", (void*)"%s_%u", pArg1, nArg2);
    sub_000000014295CC70();
    sub_000000014294E1E0();
    sub_000000014294E2D0((void*)"my sailor is rich");
    sub_000000014295CC70();
    if (bLocal1)
    {
        for (int nLocal2 = 0; nLocal2 < 8; ++nLocal2)
        {
            sub_0000000142997560(nLocal2);
            if (nLocal2 < 2)
                sub_0000000142A068C0((void*)"Child", 0x67932);
            else
            {
                sub_000000014294E1E0();
                int nLocal3 = 776;
                sub_0000000142959740((void*)"Field", nLocal3, (void*)"Field_%d", nLocal2);
                sub_000000014295CC70();
                sub_00000001429964D0(-1.0f);
                if (nLocal2 >= 5)
                    sub_0000000142953A90((void*)"##value", &g_0000000149A51B38[nLocal2], 1.0f, 0.0f, (void*)"%.3f", 0);
                else
                    sub_00000001429513A0((void*)"##value", &g_0000000149A51B38[nLocal2], 0.01f, 0.0f, 0.0f, (void*)"%.3f", 1.0f);
                sub_000000014295CC70();
            }
            sub_00000001429975D0();
        }
        sub_0000000142959A60();
    }
    sub_00000001429975D0();
}
