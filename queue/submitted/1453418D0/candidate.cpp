// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000145340FB0(unsigned int);   // 0x0000000145340FB0

// 0x00000001453418D0
int sub_00000001453418D0(int nArg1, char cArg2)
{
    char cLocal1;
    if ((unsigned char)(cArg2 - 2) <= 34)
    {
        cLocal1 = sub_0000000145340FB0(nArg1);
        if (cLocal1 < 0)
        {
            if (nArg1 >= 97 && nArg1 <= 122)
                cLocal1 = (char)(nArg1 - 87);
            else if (nArg1 >= 65 && nArg1 <= 90)
                cLocal1 = (char)(nArg1 - 55);
            else if (nArg1 >= 0xFF41 && nArg1 <= 0xFF5A)
                cLocal1 = (char)(nArg1 - 0xFF37);
            else if (nArg1 >= 0xFF21 && nArg1 <= 0xFF3A)
                cLocal1 = (char)(nArg1 - 0xFF17);
        }
    }
    else
        cLocal1 = -1;
    return (signed char)(unsigned char)(cLocal1 < cArg2 ? cLocal1 : -1);
}
