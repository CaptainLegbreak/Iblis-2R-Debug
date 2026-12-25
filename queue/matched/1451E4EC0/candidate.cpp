// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001403BD140(void*, void*);   // 0x00000001403BD140
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
void* sub_0000000144A359F0(void*, int);   // 0x0000000144A359F0
bool sub_00000001451EDA90(void*, void*);   // 0x00000001451EDA90
void* sub_00000001451EE3D0(void*);   // 0x00000001451EE3D0
void* sub_00000001451EE470(void*);   // 0x00000001451EE470
void* sub_00000001451F4A40(void*);   // 0x00000001451F4A40
void* sub_00000001451F4A60(void*, void*);   // 0x00000001451F4A60
void* sub_00000001451F5CF0(void*, void*);   // 0x00000001451F5CF0
void* sub_00000001451F8020(void*);   // 0x00000001451F8020
void* sub_00000001451F82C0(void*);   // 0x00000001451F82C0
int sub_00000001451F95F0(void*);   // 0x00000001451F95F0
void* sub_00000001451F9BC0(void*);   // 0x00000001451F9BC0

// 0x00000001451E4EC0
void* sub_00000001451E4EC0(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001403BD1A0(pArg1, (void*)"UPNPService ['");
    void* pLocal2 = sub_00000001451F82C0(pArg2);
    void* pLocal3 = sub_00000001403BD1A0(sub_00000001403BD140(pLocal1, pLocal2), (void*)"' seq=");
    int nLocal4 = sub_00000001451F95F0(pArg2);
    sub_0000000144A359F0(pLocal3, nLocal4);
    void* pLocal5 = sub_00000001451F4A40(pArg2);
    void* pLocal6;
    sub_00000001451F4A60(pLocal5, &pLocal6);
    void* pLocal7;
    sub_00000001451F5CF0(pLocal5, &pLocal7);
    for (; sub_00000001451EDA90(&pLocal6, &pLocal7); sub_00000001451EE470(&pLocal6))
    {
        void* pLocal8 = sub_00000001451EE3D0(&pLocal6);
        void* pLocal9 = sub_00000001403BD1A0(pArg1, (void*)", ");
        void* pLocal10 = sub_00000001451F8020(pLocal8);
        void* pLocal11 = sub_00000001403BD1A0(sub_00000001403BD140(pLocal9, pLocal10), (void*)"=");
        void* pLocal12 = sub_00000001451F9BC0(pLocal8);
        sub_00000001403BD140(pLocal11, pLocal12);
    }
    return sub_00000001403BD1A0(pArg1, (void*)"]");
}
