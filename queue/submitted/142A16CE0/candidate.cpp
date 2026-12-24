// Builds a four-character code from a string, most significant byte first.
unsigned int sub_0000000142A16E80(const char* szCode);   // 0x0000000142A16E80

// 0x0000000142A16CE0
unsigned int sub_0000000142A16CE0()
{
    static unsigned int s_nCode = sub_0000000142A16E80("Wn64");
    return s_nCode;
}
