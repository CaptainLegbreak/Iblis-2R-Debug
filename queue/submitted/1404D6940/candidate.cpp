// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Setting_0000000140093760;

bool sub_0000000140336790();   // 0x0000000140336790
unsigned char sub_00000001404032B0(int);   // 0x00000001404032B0
void sub_00000001404035B0(int, unsigned char);   // 0x00000001404035B0
void sub_0000000140412150(unsigned char);   // 0x0000000140412150
Setting_0000000140093760* sub_0000000140451200();   // 0x0000000140451200
void* sub_0000000140512880();   // 0x0000000140512880
bool sub_00000001405130C0(char*);   // 0x00000001405130C0
int sub_0000000142A47E70(void*);   // 0x0000000142A47E70
void sub_0000000142A485A0(void*, int);   // 0x0000000142A485A0

// 0x00000001404D6940
void sub_00000001404D6940()
{
    if (sub_0000000140336790())
    {
        if (sub_00000001405130C0((char*)sub_0000000140512880()))
        {
            if (!sub_00000001404032B0(10))
                sub_00000001404035B0(10, 0);
            Setting_0000000140093760* pLocal1;
            Setting_0000000140093760* pLocal2;
            Setting_0000000140093760* pLocal3;
            switch (sub_0000000142A47E70(sub_0000000140451200()))
            {
            case 0:
                pLocal3 = sub_0000000140451200();
                sub_0000000142A485A0(pLocal3, 1);
                break;
            case 1:
                pLocal2 = sub_0000000140451200();
                sub_0000000142A485A0(pLocal2, 2);
                break;
            case 2:
                pLocal1 = sub_0000000140451200();
                sub_0000000142A485A0(pLocal1, 0);
            }
        }
        return;
    }
    sub_0000000140412150(1);
}
