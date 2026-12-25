// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_000000014039C750(int, int);   // 0x000000014039C750
// iblis: differs the class name of a placeholder constructor is not the function's name
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014039EFD0(void*);   // 0x000000014039EFD0
// iblis: differs this caller does not show the class behind the pointer
int sub_00000001405111B0(void*, int, int);   // 0x00000001405111B0
// iblis: differs the class name of a placeholder constructor is not the function's name
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000143E85880(void*, void*);   // 0x0000000143E85880
void sub_0000000143E86420(void*, void*);   // 0x0000000143E86420
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000143E86BE0(void*, void*);   // 0x0000000143E86BE0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000143E8FE70(void*);   // 0x0000000143E8FE70
void* sub_0000000143E8FF00(void*);   // 0x0000000143E8FF00
void* sub_0000000143E8FFB0(void*);   // 0x0000000143E8FFB0
void* sub_0000000143E908A0(void*, void*);   // 0x0000000143E908A0
void sub_0000000143E90C60(void*, int);   // 0x0000000143E90C60

// 0x0000000143E871B0
void sub_0000000143E871B0(void* pArg1, void* pArg2)
{
    if (pArg2)
    {
        int nLocal1 = sub_00000001405111B0(pArg2, 7, 0);
        unsigned char nLocal2 = nLocal1 != -1 ? true : false;
        if (nLocal2)
        {
            void* pLocal3 = sub_000000014039C750(nLocal1, 1);
            if (pLocal3)
            {
                sub_0000000143E90C60(pArg1, nLocal1);
                sub_0000000143E908A0(pArg1, sub_000000014039EFD0(pLocal3));
                sub_0000000143E85880(sub_0000000143E8FE70(pArg1), pLocal3);
                sub_0000000143E86420(sub_0000000143E8FFB0(pArg1), pLocal3);
                sub_0000000143E86BE0(sub_0000000143E8FF00(pArg1), pLocal3);
            }
        }
        else
            LogWrite((char const*)"\"TelemetryEncoder\"", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Analytics\\src\\TelemetryEncoder.cpp", 918, (char const*)"Failed to encode the hireling state. The player does not have a hireling unit attached");
        return;
    }
    LogWrite((char const*)"\"TelemetryEncoder\"", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Analytics\\src\\TelemetryEncoder.cpp", 923, (char const*)"Failed to encode the hireling state. The player unit was not available");
}
