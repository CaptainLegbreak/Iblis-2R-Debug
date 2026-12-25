// Written from the Debug code by contrib/translate.py; names without a source are placeholders.



// 0x0000000143BC5B00
int sub_0000000143BC5B00(unsigned int nArg1)
{
    unsigned char aLocal1[4];
    aLocal1[0] = (unsigned char)(nArg1 >> 24);
    aLocal1[1] = (unsigned char)(nArg1 >> 16 & 255);
    aLocal1[2] = (unsigned char)(nArg1 >> 8 & 255);
    aLocal1[3] = (unsigned char)(nArg1 & 255);
    return *(int*)((char*)&aLocal1 + 0);
}
