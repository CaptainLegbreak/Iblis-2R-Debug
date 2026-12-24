// Calls 0x140CE5EE0 with two null arguments (tail call).

void sub_00000001404D6190(void* pArg0, void* pArg1);   // 0x00000001404D6190

// 0x00000001404D5390
void sub_00000001404D5390()
{
    sub_00000001404D6190(nullptr, nullptr);
}
