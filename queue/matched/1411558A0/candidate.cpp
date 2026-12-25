// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};

int ITEMSDataTestFlagsDebug(void*, int, int, void*);   // 0x0000000140A40170
// iblis: differs this caller does not show the class behind the pointer
bool sub_0000000140A41F50(void*);   // 0x0000000140A41F50
// iblis: differs this caller does not show the class behind the pointer
int ITEMSGetType(void*);   // 0x0000000140A42620

// 0x00000001411558A0
unsigned char sub_00000001411558A0(void* pArg1)
{
    if (ITEMSDataTestFlagsDebug(pArg1, 0x400000, 0x209B, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation.cpp"))
    {
        bool bLocal1 = sub_0000000140A41F50(pArg1);
        switch (Byte(bLocal1))
        {
        case Byte(5):
        case Byte(6):
        case Byte(7):
            return 1;
            break;
        case Byte(10):
            switch (ITEMSGetType(pArg1))
            {
            case 70:
            case 106:
                return 1;
            }
        }
    }
    return 0;
}
