int dyngen_code(uint8_t *gen_code_buf,
                uint16_t *label_offsets, uint16_t *jmp_offsets,
                const uint16_t *opc_buf, const uint32_t *opparam_buf, const long *gen_labels)
{
    uint8_t *gen_code_ptr;
    const uint16_t *opc_ptr;
    const uint32_t *opparam_ptr;

    gen_code_ptr = gen_code_buf;
    opc_ptr = opc_buf;
    opparam_ptr = opparam_buf;
    for(;;) {
        switch(*opc_ptr++) {
case INDEX_op_aaa: {
    extern void op_aaa();
    extern char cc_table __attribute__((unused));
    extern char cc_table __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_aaa+0), 160);
    *(uint16_t *)(gen_code_ptr + 20 + 2) = ((long)(&cc_table) + 336);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = ((long)(&cc_table) + 336 + 0x8000) >> 16;
    gen_code_ptr += 160;
}
break;

case INDEX_op_aad: {
    long param1;
    extern void op_aad();
    memcpy(gen_code_ptr, (void *)((char *)&op_aad+0), 36);
    param1 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 36;
}
break;

case INDEX_op_aam: {
    long param1;
    extern void op_aam();
    memcpy(gen_code_ptr, (void *)((char *)&op_aam+0), 44);
    param1 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 44;
}
break;

case INDEX_op_aas: {
    extern void op_aas();
    extern char cc_table __attribute__((unused));
    extern char cc_table __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_aas+0), 160);
    *(uint16_t *)(gen_code_ptr + 20 + 2) = ((long)(&cc_table) + 336);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = ((long)(&cc_table) + 336 + 0x8000) >> 16;
    gen_code_ptr += 160;
}
break;

case INDEX_op_adcb_T0_T1_cc: {
    extern void op_adcb_T0_T1_cc();
    extern char cc_table __attribute__((unused));
    extern char cc_table __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_adcb_T0_T1_cc+0), 84);
    *(uint16_t *)(gen_code_ptr + 20 + 2) = ((long)(&cc_table) + 336);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = ((long)(&cc_table) + 336 + 0x8000) >> 16;
    gen_code_ptr += 84;
}
break;

case INDEX_op_adcb_raw_T0_T1_cc: {
    extern void op_adcb_raw_T0_T1_cc();
    extern char cc_table __attribute__((unused));
    extern char cc_table __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_adcb_raw_T0_T1_cc+0), 88);
    *(uint16_t *)(gen_code_ptr + 20 + 2) = ((long)(&cc_table) + 336);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = ((long)(&cc_table) + 336 + 0x8000) >> 16;
    gen_code_ptr += 88;
}
break;

case INDEX_op_adcl_T0_T1_cc: {
    extern void op_adcl_T0_T1_cc();
    extern char cc_table __attribute__((unused));
    extern char cc_table __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_adcl_T0_T1_cc+0), 84);
    *(uint16_t *)(gen_code_ptr + 20 + 2) = ((long)(&cc_table) + 336);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = ((long)(&cc_table) + 336 + 0x8000) >> 16;
    gen_code_ptr += 84;
}
break;

case INDEX_op_adcl_raw_T0_T1_cc: {
    extern void op_adcl_raw_T0_T1_cc();
    extern char cc_table __attribute__((unused));
    extern char cc_table __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_adcl_raw_T0_T1_cc+0), 88);
    *(uint16_t *)(gen_code_ptr + 20 + 2) = ((long)(&cc_table) + 336);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = ((long)(&cc_table) + 336 + 0x8000) >> 16;
    gen_code_ptr += 88;
}
break;

case INDEX_op_adcw_T0_T1_cc: {
    extern void op_adcw_T0_T1_cc();
    extern char cc_table __attribute__((unused));
    extern char cc_table __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_adcw_T0_T1_cc+0), 84);
    *(uint16_t *)(gen_code_ptr + 20 + 2) = ((long)(&cc_table) + 336);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = ((long)(&cc_table) + 336 + 0x8000) >> 16;
    gen_code_ptr += 84;
}
break;

case INDEX_op_adcw_raw_T0_T1_cc: {
    extern void op_adcw_raw_T0_T1_cc();
    extern char cc_table __attribute__((unused));
    extern char cc_table __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_adcw_raw_T0_T1_cc+0), 88);
    *(uint16_t *)(gen_code_ptr + 20 + 2) = ((long)(&cc_table) + 336);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = ((long)(&cc_table) + 336 + 0x8000) >> 16;
    gen_code_ptr += 88;
}
break;

case INDEX_op_add_bitl_A0_T1: {
    extern void op_add_bitl_A0_T1();
    memcpy(gen_code_ptr, (void *)((char *)&op_add_bitl_A0_T1+0), 12);
    gen_code_ptr += 12;
}
break;

case INDEX_op_add_bitw_A0_T1: {
    extern void op_add_bitw_A0_T1();
    memcpy(gen_code_ptr, (void *)((char *)&op_add_bitw_A0_T1+0), 16);
    gen_code_ptr += 16;
}
break;

case INDEX_op_addl_A0_AL: {
    extern void op_addl_A0_AL();
    memcpy(gen_code_ptr, (void *)((char *)&op_addl_A0_AL+0), 8);
    gen_code_ptr += 8;
}
break;

case INDEX_op_addl_A0_EAX: {
    extern void op_addl_A0_EAX();
    memcpy(gen_code_ptr, (void *)((char *)&op_addl_A0_EAX+0), 4);
    gen_code_ptr += 4;
}
break;

case INDEX_op_addl_A0_EAX_s1: {
    extern void op_addl_A0_EAX_s1();
    memcpy(gen_code_ptr, (void *)((char *)&op_addl_A0_EAX_s1+0), 8);
    gen_code_ptr += 8;
}
break;

case INDEX_op_addl_A0_EAX_s2: {
    extern void op_addl_A0_EAX_s2();
    memcpy(gen_code_ptr, (void *)((char *)&op_addl_A0_EAX_s2+0), 8);
    gen_code_ptr += 8;
}
break;

case INDEX_op_addl_A0_EAX_s3: {
    extern void op_addl_A0_EAX_s3();
    memcpy(gen_code_ptr, (void *)((char *)&op_addl_A0_EAX_s3+0), 8);
    gen_code_ptr += 8;
}
break;

case INDEX_op_addl_A0_EBP: {
    extern void op_addl_A0_EBP();
    memcpy(gen_code_ptr, (void *)((char *)&op_addl_A0_EBP+0), 4);
    gen_code_ptr += 4;
}
break;

case INDEX_op_addl_A0_EBP_s1: {
    extern void op_addl_A0_EBP_s1();
    memcpy(gen_code_ptr, (void *)((char *)&op_addl_A0_EBP_s1+0), 8);
    gen_code_ptr += 8;
}
break;

case INDEX_op_addl_A0_EBP_s2: {
    extern void op_addl_A0_EBP_s2();
    memcpy(gen_code_ptr, (void *)((char *)&op_addl_A0_EBP_s2+0), 8);
    gen_code_ptr += 8;
}
break;

case INDEX_op_addl_A0_EBP_s3: {
    extern void op_addl_A0_EBP_s3();
    memcpy(gen_code_ptr, (void *)((char *)&op_addl_A0_EBP_s3+0), 8);
    gen_code_ptr += 8;
}
break;

case INDEX_op_addl_A0_EBX: {
    extern void op_addl_A0_EBX();
    memcpy(gen_code_ptr, (void *)((char *)&op_addl_A0_EBX+0), 4);
    gen_code_ptr += 4;
}
break;

case INDEX_op_addl_A0_EBX_s1: {
    extern void op_addl_A0_EBX_s1();
    memcpy(gen_code_ptr, (void *)((char *)&op_addl_A0_EBX_s1+0), 8);
    gen_code_ptr += 8;
}
break;

case INDEX_op_addl_A0_EBX_s2: {
    extern void op_addl_A0_EBX_s2();
    memcpy(gen_code_ptr, (void *)((char *)&op_addl_A0_EBX_s2+0), 8);
    gen_code_ptr += 8;
}
break;

case INDEX_op_addl_A0_EBX_s3: {
    extern void op_addl_A0_EBX_s3();
    memcpy(gen_code_ptr, (void *)((char *)&op_addl_A0_EBX_s3+0), 8);
    gen_code_ptr += 8;
}
break;

case INDEX_op_addl_A0_ECX: {
    extern void op_addl_A0_ECX();
    memcpy(gen_code_ptr, (void *)((char *)&op_addl_A0_ECX+0), 4);
    gen_code_ptr += 4;
}
break;

case INDEX_op_addl_A0_ECX_s1: {
    extern void op_addl_A0_ECX_s1();
    memcpy(gen_code_ptr, (void *)((char *)&op_addl_A0_ECX_s1+0), 8);
    gen_code_ptr += 8;
}
break;

case INDEX_op_addl_A0_ECX_s2: {
    extern void op_addl_A0_ECX_s2();
    memcpy(gen_code_ptr, (void *)((char *)&op_addl_A0_ECX_s2+0), 8);
    gen_code_ptr += 8;
}
break;

case INDEX_op_addl_A0_ECX_s3: {
    extern void op_addl_A0_ECX_s3();
    memcpy(gen_code_ptr, (void *)((char *)&op_addl_A0_ECX_s3+0), 8);
    gen_code_ptr += 8;
}
break;

case INDEX_op_addl_A0_EDI: {
    extern void op_addl_A0_EDI();
    memcpy(gen_code_ptr, (void *)((char *)&op_addl_A0_EDI+0), 4);
    gen_code_ptr += 4;
}
break;

case INDEX_op_addl_A0_EDI_s1: {
    extern void op_addl_A0_EDI_s1();
    memcpy(gen_code_ptr, (void *)((char *)&op_addl_A0_EDI_s1+0), 8);
    gen_code_ptr += 8;
}
break;

case INDEX_op_addl_A0_EDI_s2: {
    extern void op_addl_A0_EDI_s2();
    memcpy(gen_code_ptr, (void *)((char *)&op_addl_A0_EDI_s2+0), 8);
    gen_code_ptr += 8;
}
break;

case INDEX_op_addl_A0_EDI_s3: {
    extern void op_addl_A0_EDI_s3();
    memcpy(gen_code_ptr, (void *)((char *)&op_addl_A0_EDI_s3+0), 8);
    gen_code_ptr += 8;
}
break;

case INDEX_op_addl_A0_EDX: {
    extern void op_addl_A0_EDX();
    memcpy(gen_code_ptr, (void *)((char *)&op_addl_A0_EDX+0), 4);
    gen_code_ptr += 4;
}
break;

case INDEX_op_addl_A0_EDX_s1: {
    extern void op_addl_A0_EDX_s1();
    memcpy(gen_code_ptr, (void *)((char *)&op_addl_A0_EDX_s1+0), 8);
    gen_code_ptr += 8;
}
break;

case INDEX_op_addl_A0_EDX_s2: {
    extern void op_addl_A0_EDX_s2();
    memcpy(gen_code_ptr, (void *)((char *)&op_addl_A0_EDX_s2+0), 8);
    gen_code_ptr += 8;
}
break;

case INDEX_op_addl_A0_EDX_s3: {
    extern void op_addl_A0_EDX_s3();
    memcpy(gen_code_ptr, (void *)((char *)&op_addl_A0_EDX_s3+0), 8);
    gen_code_ptr += 8;
}
break;

case INDEX_op_addl_A0_ESI: {
    extern void op_addl_A0_ESI();
    memcpy(gen_code_ptr, (void *)((char *)&op_addl_A0_ESI+0), 4);
    gen_code_ptr += 4;
}
break;

case INDEX_op_addl_A0_ESI_s1: {
    extern void op_addl_A0_ESI_s1();
    memcpy(gen_code_ptr, (void *)((char *)&op_addl_A0_ESI_s1+0), 8);
    gen_code_ptr += 8;
}
break;

case INDEX_op_addl_A0_ESI_s2: {
    extern void op_addl_A0_ESI_s2();
    memcpy(gen_code_ptr, (void *)((char *)&op_addl_A0_ESI_s2+0), 8);
    gen_code_ptr += 8;
}
break;

case INDEX_op_addl_A0_ESI_s3: {
    extern void op_addl_A0_ESI_s3();
    memcpy(gen_code_ptr, (void *)((char *)&op_addl_A0_ESI_s3+0), 8);
    gen_code_ptr += 8;
}
break;

case INDEX_op_addl_A0_ESP: {
    extern void op_addl_A0_ESP();
    memcpy(gen_code_ptr, (void *)((char *)&op_addl_A0_ESP+0), 4);
    gen_code_ptr += 4;
}
break;

case INDEX_op_addl_A0_ESP_s1: {
    extern void op_addl_A0_ESP_s1();
    memcpy(gen_code_ptr, (void *)((char *)&op_addl_A0_ESP_s1+0), 8);
    gen_code_ptr += 8;
}
break;

case INDEX_op_addl_A0_ESP_s2: {
    extern void op_addl_A0_ESP_s2();
    memcpy(gen_code_ptr, (void *)((char *)&op_addl_A0_ESP_s2+0), 8);
    gen_code_ptr += 8;
}
break;

case INDEX_op_addl_A0_ESP_s3: {
    extern void op_addl_A0_ESP_s3();
    memcpy(gen_code_ptr, (void *)((char *)&op_addl_A0_ESP_s3+0), 8);
    gen_code_ptr += 8;
}
break;

case INDEX_op_addl_A0_SS: {
    extern void op_addl_A0_SS();
    memcpy(gen_code_ptr, (void *)((char *)&op_addl_A0_SS+0), 8);
    gen_code_ptr += 8;
}
break;

case INDEX_op_addl_A0_im: {
    long param1;
    extern void op_addl_A0_im();
    memcpy(gen_code_ptr, (void *)((char *)&op_addl_A0_im+0), 12);
    param1 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 12;
}
break;

case INDEX_op_addl_A0_seg: {
    long param1;
    extern void op_addl_A0_seg();
    memcpy(gen_code_ptr, (void *)((char *)&op_addl_A0_seg+0), 16);
    param1 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 16;
}
break;

case INDEX_op_addl_EDI_T0: {
    extern void op_addl_EDI_T0();
    memcpy(gen_code_ptr, (void *)((char *)&op_addl_EDI_T0+0), 4);
    gen_code_ptr += 4;
}
break;

case INDEX_op_addl_ESI_T0: {
    extern void op_addl_ESI_T0();
    memcpy(gen_code_ptr, (void *)((char *)&op_addl_ESI_T0+0), 4);
    gen_code_ptr += 4;
}
break;

case INDEX_op_addl_ESP_2: {
    extern void op_addl_ESP_2();
    memcpy(gen_code_ptr, (void *)((char *)&op_addl_ESP_2+0), 4);
    gen_code_ptr += 4;
}
break;

case INDEX_op_addl_ESP_4: {
    extern void op_addl_ESP_4();
    memcpy(gen_code_ptr, (void *)((char *)&op_addl_ESP_4+0), 4);
    gen_code_ptr += 4;
}
break;

case INDEX_op_addl_ESP_im: {
    long param1;
    extern void op_addl_ESP_im();
    memcpy(gen_code_ptr, (void *)((char *)&op_addl_ESP_im+0), 12);
    param1 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 12;
}
break;

case INDEX_op_addl_T0_T1: {
    extern void op_addl_T0_T1();
    memcpy(gen_code_ptr, (void *)((char *)&op_addl_T0_T1+0), 4);
    gen_code_ptr += 4;
}
break;

case INDEX_op_addl_T0_im: {
    long param1;
    extern void op_addl_T0_im();
    memcpy(gen_code_ptr, (void *)((char *)&op_addl_T0_im+0), 12);
    param1 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 12;
}
break;

case INDEX_op_addl_T1_im: {
    long param1;
    extern void op_addl_T1_im();
    memcpy(gen_code_ptr, (void *)((char *)&op_addl_T1_im+0), 12);
    param1 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 12;
}
break;

case INDEX_op_addpd: {
    long param1, param2;
    extern void op_addpd();
    memcpy(gen_code_ptr, (void *)((char *)&op_addpd+0), 56);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 56;
}
break;

case INDEX_op_addps: {
    long param1, param2;
    extern void op_addps();
    memcpy(gen_code_ptr, (void *)((char *)&op_addps+0), 88);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 88;
}
break;

case INDEX_op_addsd: {
    long param1, param2;
    extern void op_addsd();
    memcpy(gen_code_ptr, (void *)((char *)&op_addsd+0), 40);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 40;
}
break;

case INDEX_op_addss: {
    long param1, param2;
    extern void op_addss();
    memcpy(gen_code_ptr, (void *)((char *)&op_addss+0), 40);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 40;
}
break;

case INDEX_op_addsubpd: {
    long param1, param2;
    extern void op_addsubpd();
    memcpy(gen_code_ptr, (void *)((char *)&op_addsubpd+0), 56);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 56;
}
break;

case INDEX_op_addsubps: {
    long param1, param2;
    extern void op_addsubps();
    memcpy(gen_code_ptr, (void *)((char *)&op_addsubps+0), 88);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 88;
}
break;

case INDEX_op_addw_EDI_T0: {
    extern void op_addw_EDI_T0();
    memcpy(gen_code_ptr, (void *)((char *)&op_addw_EDI_T0+0), 12);
    gen_code_ptr += 12;
}
break;

case INDEX_op_addw_ESI_T0: {
    extern void op_addw_ESI_T0();
    memcpy(gen_code_ptr, (void *)((char *)&op_addw_ESI_T0+0), 12);
    gen_code_ptr += 12;
}
break;

case INDEX_op_addw_ESP_2: {
    extern void op_addw_ESP_2();
    memcpy(gen_code_ptr, (void *)((char *)&op_addw_ESP_2+0), 12);
    gen_code_ptr += 12;
}
break;

case INDEX_op_addw_ESP_4: {
    extern void op_addw_ESP_4();
    memcpy(gen_code_ptr, (void *)((char *)&op_addw_ESP_4+0), 12);
    gen_code_ptr += 12;
}
break;

case INDEX_op_addw_ESP_im: {
    long param1;
    extern void op_addw_ESP_im();
    memcpy(gen_code_ptr, (void *)((char *)&op_addw_ESP_im+0), 20);
    param1 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 20;
}
break;

case INDEX_op_andl_A0_ffff: {
    extern void op_andl_A0_ffff();
    memcpy(gen_code_ptr, (void *)((char *)&op_andl_A0_ffff+0), 4);
    gen_code_ptr += 4;
}
break;

case INDEX_op_andl_T0_T1: {
    extern void op_andl_T0_T1();
    memcpy(gen_code_ptr, (void *)((char *)&op_andl_T0_T1+0), 4);
    gen_code_ptr += 4;
}
break;

case INDEX_op_andl_T0_ffff: {
    extern void op_andl_T0_ffff();
    memcpy(gen_code_ptr, (void *)((char *)&op_andl_T0_ffff+0), 4);
    gen_code_ptr += 4;
}
break;

case INDEX_op_andl_T0_im: {
    long param1;
    extern void op_andl_T0_im();
    memcpy(gen_code_ptr, (void *)((char *)&op_andl_T0_im+0), 12);
    param1 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 12;
}
break;

case INDEX_op_arpl: {
    extern void op_arpl();
    memcpy(gen_code_ptr, (void *)((char *)&op_arpl+0), 28);
    gen_code_ptr += 28;
}
break;

case INDEX_op_arpl_update: {
    extern void op_arpl_update();
    extern char cc_table __attribute__((unused));
    extern char cc_table __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_arpl_update+0), 64);
    *(uint16_t *)(gen_code_ptr + 20 + 2) = ((long)(&cc_table) + 336);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = ((long)(&cc_table) + 336 + 0x8000) >> 16;
    gen_code_ptr += 64;
}
break;

case INDEX_op_boundl: {
    extern void op_boundl();
    extern char raise_exception __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_boundl+0), 60);
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 44) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 44) = (*(uint32_t *)(gen_code_ptr + 44) & ~0x03fffffc) | ((imm + ((long)op_boundl - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    gen_code_ptr += 60;
}
break;

case INDEX_op_boundw: {
    extern void op_boundw();
    extern char raise_exception __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_boundw+0), 72);
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 56) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 56) = (*(uint32_t *)(gen_code_ptr + 56) & ~0x03fffffc) | ((imm + ((long)op_boundw - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    gen_code_ptr += 72;
}
break;

case INDEX_op_bsfl_T0_cc: {
    extern void op_bsfl_T0_cc();
    memcpy(gen_code_ptr, (void *)((char *)&op_bsfl_T0_cc+0), 56);
    gen_code_ptr += 56;
}
break;

case INDEX_op_bsfw_T0_cc: {
    extern void op_bsfw_T0_cc();
    memcpy(gen_code_ptr, (void *)((char *)&op_bsfw_T0_cc+0), 56);
    gen_code_ptr += 56;
}
break;

case INDEX_op_bsrl_T0_cc: {
    extern void op_bsrl_T0_cc();
    memcpy(gen_code_ptr, (void *)((char *)&op_bsrl_T0_cc+0), 48);
    gen_code_ptr += 48;
}
break;

case INDEX_op_bsrw_T0_cc: {
    extern void op_bsrw_T0_cc();
    memcpy(gen_code_ptr, (void *)((char *)&op_bsrw_T0_cc+0), 56);
    gen_code_ptr += 56;
}
break;

case INDEX_op_bswapl_T0: {
    extern void op_bswapl_T0();
    memcpy(gen_code_ptr, (void *)((char *)&op_bswapl_T0+0), 28);
    gen_code_ptr += 28;
}
break;

case INDEX_op_btcl_T0_T1_cc: {
    extern void op_btcl_T0_T1_cc();
    memcpy(gen_code_ptr, (void *)((char *)&op_btcl_T0_T1_cc+0), 20);
    gen_code_ptr += 20;
}
break;

case INDEX_op_btcw_T0_T1_cc: {
    extern void op_btcw_T0_T1_cc();
    memcpy(gen_code_ptr, (void *)((char *)&op_btcw_T0_T1_cc+0), 20);
    gen_code_ptr += 20;
}
break;

case INDEX_op_btl_T0_T1_cc: {
    extern void op_btl_T0_T1_cc();
    memcpy(gen_code_ptr, (void *)((char *)&op_btl_T0_T1_cc+0), 12);
    gen_code_ptr += 12;
}
break;

case INDEX_op_btrl_T0_T1_cc: {
    extern void op_btrl_T0_T1_cc();
    memcpy(gen_code_ptr, (void *)((char *)&op_btrl_T0_T1_cc+0), 20);
    gen_code_ptr += 20;
}
break;

case INDEX_op_btrw_T0_T1_cc: {
    extern void op_btrw_T0_T1_cc();
    memcpy(gen_code_ptr, (void *)((char *)&op_btrw_T0_T1_cc+0), 20);
    gen_code_ptr += 20;
}
break;

case INDEX_op_btsl_T0_T1_cc: {
    extern void op_btsl_T0_T1_cc();
    memcpy(gen_code_ptr, (void *)((char *)&op_btsl_T0_T1_cc+0), 20);
    gen_code_ptr += 20;
}
break;

case INDEX_op_btsw_T0_T1_cc: {
    extern void op_btsw_T0_T1_cc();
    memcpy(gen_code_ptr, (void *)((char *)&op_btsw_T0_T1_cc+0), 20);
    gen_code_ptr += 20;
}
break;

case INDEX_op_btw_T0_T1_cc: {
    extern void op_btw_T0_T1_cc();
    memcpy(gen_code_ptr, (void *)((char *)&op_btw_T0_T1_cc+0), 12);
    gen_code_ptr += 12;
}
break;

case INDEX_op_check_iob_DX: {
    extern void op_check_iob_DX();
    extern char check_iob_DX __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_check_iob_DX+0), 28);
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 12) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 12) = (*(uint32_t *)(gen_code_ptr + 12) & ~0x03fffffc) | ((imm + ((long)op_check_iob_DX - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    gen_code_ptr += 28;
}
break;

case INDEX_op_check_iob_T0: {
    extern void op_check_iob_T0();
    extern char check_iob_T0 __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_check_iob_T0+0), 28);
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 12) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 12) = (*(uint32_t *)(gen_code_ptr + 12) & ~0x03fffffc) | ((imm + ((long)op_check_iob_T0 - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    gen_code_ptr += 28;
}
break;

case INDEX_op_check_iol_DX: {
    extern void op_check_iol_DX();
    extern char check_iol_DX __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_check_iol_DX+0), 28);
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 12) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 12) = (*(uint32_t *)(gen_code_ptr + 12) & ~0x03fffffc) | ((imm + ((long)op_check_iol_DX - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    gen_code_ptr += 28;
}
break;

case INDEX_op_check_iol_T0: {
    extern void op_check_iol_T0();
    extern char check_iol_T0 __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_check_iol_T0+0), 28);
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 12) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 12) = (*(uint32_t *)(gen_code_ptr + 12) & ~0x03fffffc) | ((imm + ((long)op_check_iol_T0 - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    gen_code_ptr += 28;
}
break;

case INDEX_op_check_iow_DX: {
    extern void op_check_iow_DX();
    extern char check_iow_DX __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_check_iow_DX+0), 28);
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 12) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 12) = (*(uint32_t *)(gen_code_ptr + 12) & ~0x03fffffc) | ((imm + ((long)op_check_iow_DX - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    gen_code_ptr += 28;
}
break;

case INDEX_op_check_iow_T0: {
    extern void op_check_iow_T0();
    extern char check_iow_T0 __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_check_iow_T0+0), 28);
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 12) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 12) = (*(uint32_t *)(gen_code_ptr + 12) & ~0x03fffffc) | ((imm + ((long)op_check_iow_T0 - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    gen_code_ptr += 28;
}
break;

case INDEX_op_clc: {
    extern void op_clc();
    extern char cc_table __attribute__((unused));
    extern char cc_table __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_clc+0), 60);
    *(uint16_t *)(gen_code_ptr + 20 + 2) = ((long)(&cc_table) + 336);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = ((long)(&cc_table) + 336 + 0x8000) >> 16;
    gen_code_ptr += 60;
}
break;

case INDEX_op_cld: {
    extern void op_cld();
    memcpy(gen_code_ptr, (void *)((char *)&op_cld+0), 8);
    gen_code_ptr += 8;
}
break;

case INDEX_op_clgi: {
    extern void op_clgi();
    extern char helper_clgi __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_clgi+0), 28);
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 12) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 12) = (*(uint32_t *)(gen_code_ptr + 12) & ~0x03fffffc) | ((imm + ((long)op_clgi - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    gen_code_ptr += 28;
}
break;

case INDEX_op_cli: {
    extern void op_cli();
    memcpy(gen_code_ptr, (void *)((char *)&op_cli+0), 12);
    gen_code_ptr += 12;
}
break;

case INDEX_op_clts: {
    extern void op_clts();
    memcpy(gen_code_ptr, (void *)((char *)&op_clts+0), 24);
    gen_code_ptr += 24;
}
break;

case INDEX_op_cmc: {
    extern void op_cmc();
    extern char cc_table __attribute__((unused));
    extern char cc_table __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_cmc+0), 60);
    *(uint16_t *)(gen_code_ptr + 20 + 2) = ((long)(&cc_table) + 336);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = ((long)(&cc_table) + 336 + 0x8000) >> 16;
    gen_code_ptr += 60;
}
break;

case INDEX_op_cmovl_EAX_T1_T0: {
    extern void op_cmovl_EAX_T1_T0();
    memcpy(gen_code_ptr, (void *)((char *)&op_cmovl_EAX_T1_T0+0), 12);
    gen_code_ptr += 12;
}
break;

case INDEX_op_cmovl_EBP_T1_T0: {
    extern void op_cmovl_EBP_T1_T0();
    memcpy(gen_code_ptr, (void *)((char *)&op_cmovl_EBP_T1_T0+0), 12);
    gen_code_ptr += 12;
}
break;

case INDEX_op_cmovl_EBX_T1_T0: {
    extern void op_cmovl_EBX_T1_T0();
    memcpy(gen_code_ptr, (void *)((char *)&op_cmovl_EBX_T1_T0+0), 12);
    gen_code_ptr += 12;
}
break;

case INDEX_op_cmovl_ECX_T1_T0: {
    extern void op_cmovl_ECX_T1_T0();
    memcpy(gen_code_ptr, (void *)((char *)&op_cmovl_ECX_T1_T0+0), 12);
    gen_code_ptr += 12;
}
break;

case INDEX_op_cmovl_EDI_T1_T0: {
    extern void op_cmovl_EDI_T1_T0();
    memcpy(gen_code_ptr, (void *)((char *)&op_cmovl_EDI_T1_T0+0), 12);
    gen_code_ptr += 12;
}
break;

case INDEX_op_cmovl_EDX_T1_T0: {
    extern void op_cmovl_EDX_T1_T0();
    memcpy(gen_code_ptr, (void *)((char *)&op_cmovl_EDX_T1_T0+0), 12);
    gen_code_ptr += 12;
}
break;

case INDEX_op_cmovl_ESI_T1_T0: {
    extern void op_cmovl_ESI_T1_T0();
    memcpy(gen_code_ptr, (void *)((char *)&op_cmovl_ESI_T1_T0+0), 12);
    gen_code_ptr += 12;
}
break;

case INDEX_op_cmovl_ESP_T1_T0: {
    extern void op_cmovl_ESP_T1_T0();
    memcpy(gen_code_ptr, (void *)((char *)&op_cmovl_ESP_T1_T0+0), 12);
    gen_code_ptr += 12;
}
break;

case INDEX_op_cmovw_EAX_T1_T0: {
    extern void op_cmovw_EAX_T1_T0();
    memcpy(gen_code_ptr, (void *)((char *)&op_cmovw_EAX_T1_T0+0), 16);
    gen_code_ptr += 16;
}
break;

case INDEX_op_cmovw_EBP_T1_T0: {
    extern void op_cmovw_EBP_T1_T0();
    memcpy(gen_code_ptr, (void *)((char *)&op_cmovw_EBP_T1_T0+0), 16);
    gen_code_ptr += 16;
}
break;

case INDEX_op_cmovw_EBX_T1_T0: {
    extern void op_cmovw_EBX_T1_T0();
    memcpy(gen_code_ptr, (void *)((char *)&op_cmovw_EBX_T1_T0+0), 16);
    gen_code_ptr += 16;
}
break;

case INDEX_op_cmovw_ECX_T1_T0: {
    extern void op_cmovw_ECX_T1_T0();
    memcpy(gen_code_ptr, (void *)((char *)&op_cmovw_ECX_T1_T0+0), 16);
    gen_code_ptr += 16;
}
break;

case INDEX_op_cmovw_EDI_T1_T0: {
    extern void op_cmovw_EDI_T1_T0();
    memcpy(gen_code_ptr, (void *)((char *)&op_cmovw_EDI_T1_T0+0), 16);
    gen_code_ptr += 16;
}
break;

case INDEX_op_cmovw_EDX_T1_T0: {
    extern void op_cmovw_EDX_T1_T0();
    memcpy(gen_code_ptr, (void *)((char *)&op_cmovw_EDX_T1_T0+0), 16);
    gen_code_ptr += 16;
}
break;

case INDEX_op_cmovw_ESI_T1_T0: {
    extern void op_cmovw_ESI_T1_T0();
    memcpy(gen_code_ptr, (void *)((char *)&op_cmovw_ESI_T1_T0+0), 16);
    gen_code_ptr += 16;
}
break;

case INDEX_op_cmovw_ESP_T1_T0: {
    extern void op_cmovw_ESP_T1_T0();
    memcpy(gen_code_ptr, (void *)((char *)&op_cmovw_ESP_T1_T0+0), 16);
    gen_code_ptr += 16;
}
break;

case INDEX_op_cmpeqpd: {
    long param1, param2;
    extern void op_cmpeqpd();
    memcpy(gen_code_ptr, (void *)((char *)&op_cmpeqpd+0), 116);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 116;
}
break;

case INDEX_op_cmpeqps: {
    long param1, param2;
    extern void op_cmpeqps();
    memcpy(gen_code_ptr, (void *)((char *)&op_cmpeqps+0), 148);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 148;
}
break;

case INDEX_op_cmpeqsd: {
    long param1, param2;
    extern void op_cmpeqsd();
    memcpy(gen_code_ptr, (void *)((char *)&op_cmpeqsd+0), 72);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 72;
}
break;

case INDEX_op_cmpeqss: {
    long param1, param2;
    extern void op_cmpeqss();
    memcpy(gen_code_ptr, (void *)((char *)&op_cmpeqss+0), 56);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 56;
}
break;

case INDEX_op_cmpl_T0_T1_cc: {
    extern void op_cmpl_T0_T1_cc();
    memcpy(gen_code_ptr, (void *)((char *)&op_cmpl_T0_T1_cc+0), 12);
    gen_code_ptr += 12;
}
break;

case INDEX_op_cmplepd: {
    long param1, param2;
    extern void op_cmplepd();
    memcpy(gen_code_ptr, (void *)((char *)&op_cmplepd+0), 120);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 120;
}
break;

case INDEX_op_cmpleps: {
    long param1, param2;
    extern void op_cmpleps();
    memcpy(gen_code_ptr, (void *)((char *)&op_cmpleps+0), 152);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 152;
}
break;

case INDEX_op_cmplesd: {
    long param1, param2;
    extern void op_cmplesd();
    memcpy(gen_code_ptr, (void *)((char *)&op_cmplesd+0), 72);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 72;
}
break;

case INDEX_op_cmpless: {
    long param1, param2;
    extern void op_cmpless();
    memcpy(gen_code_ptr, (void *)((char *)&op_cmpless+0), 56);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 56;
}
break;

case INDEX_op_cmpltpd: {
    long param1, param2;
    extern void op_cmpltpd();
    memcpy(gen_code_ptr, (void *)((char *)&op_cmpltpd+0), 112);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 112;
}
break;

case INDEX_op_cmpltps: {
    long param1, param2;
    extern void op_cmpltps();
    memcpy(gen_code_ptr, (void *)((char *)&op_cmpltps+0), 152);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 152;
}
break;

case INDEX_op_cmpltsd: {
    long param1, param2;
    extern void op_cmpltsd();
    memcpy(gen_code_ptr, (void *)((char *)&op_cmpltsd+0), 68);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 68;
}
break;

case INDEX_op_cmpltss: {
    long param1, param2;
    extern void op_cmpltss();
    memcpy(gen_code_ptr, (void *)((char *)&op_cmpltss+0), 56);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 56;
}
break;

case INDEX_op_cmpneqpd: {
    long param1, param2;
    extern void op_cmpneqpd();
    memcpy(gen_code_ptr, (void *)((char *)&op_cmpneqpd+0), 100);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 100;
}
break;

case INDEX_op_cmpneqps: {
    long param1, param2;
    extern void op_cmpneqps();
    memcpy(gen_code_ptr, (void *)((char *)&op_cmpneqps+0), 132);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 132;
}
break;

case INDEX_op_cmpneqsd: {
    long param1, param2;
    extern void op_cmpneqsd();
    memcpy(gen_code_ptr, (void *)((char *)&op_cmpneqsd+0), 64);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 64;
}
break;

case INDEX_op_cmpneqss: {
    long param1, param2;
    extern void op_cmpneqss();
    memcpy(gen_code_ptr, (void *)((char *)&op_cmpneqss+0), 52);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 52;
}
break;

case INDEX_op_cmpnlepd: {
    long param1, param2;
    extern void op_cmpnlepd();
    memcpy(gen_code_ptr, (void *)((char *)&op_cmpnlepd+0), 120);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 120;
}
break;

case INDEX_op_cmpnleps: {
    long param1, param2;
    extern void op_cmpnleps();
    memcpy(gen_code_ptr, (void *)((char *)&op_cmpnleps+0), 168);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 168;
}
break;

case INDEX_op_cmpnlesd: {
    long param1, param2;
    extern void op_cmpnlesd();
    memcpy(gen_code_ptr, (void *)((char *)&op_cmpnlesd+0), 72);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 72;
}
break;

case INDEX_op_cmpnless: {
    long param1, param2;
    extern void op_cmpnless();
    memcpy(gen_code_ptr, (void *)((char *)&op_cmpnless+0), 60);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 60;
}
break;

case INDEX_op_cmpnltpd: {
    long param1, param2;
    extern void op_cmpnltpd();
    memcpy(gen_code_ptr, (void *)((char *)&op_cmpnltpd+0), 100);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 100;
}
break;

case INDEX_op_cmpnltps: {
    long param1, param2;
    extern void op_cmpnltps();
    memcpy(gen_code_ptr, (void *)((char *)&op_cmpnltps+0), 132);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 132;
}
break;

case INDEX_op_cmpnltsd: {
    long param1, param2;
    extern void op_cmpnltsd();
    memcpy(gen_code_ptr, (void *)((char *)&op_cmpnltsd+0), 64);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 64;
}
break;

case INDEX_op_cmpnltss: {
    long param1, param2;
    extern void op_cmpnltss();
    memcpy(gen_code_ptr, (void *)((char *)&op_cmpnltss+0), 52);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 52;
}
break;

case INDEX_op_cmpordpd: {
    long param1, param2;
    extern void op_cmpordpd();
    memcpy(gen_code_ptr, (void *)((char *)&op_cmpordpd+0), 120);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 120;
}
break;

case INDEX_op_cmpordps: {
    long param1, param2;
    extern void op_cmpordps();
    memcpy(gen_code_ptr, (void *)((char *)&op_cmpordps+0), 152);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 152;
}
break;

case INDEX_op_cmpordsd: {
    long param1, param2;
    extern void op_cmpordsd();
    memcpy(gen_code_ptr, (void *)((char *)&op_cmpordsd+0), 72);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 72;
}
break;

case INDEX_op_cmpordss: {
    long param1, param2;
    extern void op_cmpordss();
    memcpy(gen_code_ptr, (void *)((char *)&op_cmpordss+0), 56);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 56;
}
break;

case INDEX_op_cmpunordpd: {
    long param1, param2;
    extern void op_cmpunordpd();
    memcpy(gen_code_ptr, (void *)((char *)&op_cmpunordpd+0), 128);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 128;
}
break;

case INDEX_op_cmpunordps: {
    long param1, param2;
    extern void op_cmpunordps();
    memcpy(gen_code_ptr, (void *)((char *)&op_cmpunordps+0), 168);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 168;
}
break;

case INDEX_op_cmpunordsd: {
    long param1, param2;
    extern void op_cmpunordsd();
    memcpy(gen_code_ptr, (void *)((char *)&op_cmpunordsd+0), 76);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 76;
}
break;

case INDEX_op_cmpunordss: {
    long param1, param2;
    extern void op_cmpunordss();
    memcpy(gen_code_ptr, (void *)((char *)&op_cmpunordss+0), 60);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 60;
}
break;

case INDEX_op_cmpxchg8b: {
    extern void op_cmpxchg8b();
    extern char helper_cmpxchg8b __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_cmpxchg8b+0), 28);
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 12) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 12) = (*(uint32_t *)(gen_code_ptr + 12) & ~0x03fffffc) | ((imm + ((long)op_cmpxchg8b - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    gen_code_ptr += 28;
}
break;

case INDEX_op_cmpxchgb_T0_T1_EAX_cc: {
    extern void op_cmpxchgb_T0_T1_EAX_cc();
    memcpy(gen_code_ptr, (void *)((char *)&op_cmpxchgb_T0_T1_EAX_cc+0), 44);
    gen_code_ptr += 44;
}
break;

case INDEX_op_cmpxchgb_raw_T0_T1_EAX_cc: {
    extern void op_cmpxchgb_raw_T0_T1_EAX_cc();
    memcpy(gen_code_ptr, (void *)((char *)&op_cmpxchgb_raw_T0_T1_EAX_cc+0), 48);
    gen_code_ptr += 48;
}
break;

case INDEX_op_cmpxchgl_T0_T1_EAX_cc: {
    extern void op_cmpxchgl_T0_T1_EAX_cc();
    memcpy(gen_code_ptr, (void *)((char *)&op_cmpxchgl_T0_T1_EAX_cc+0), 32);
    gen_code_ptr += 32;
}
break;

case INDEX_op_cmpxchgl_raw_T0_T1_EAX_cc: {
    extern void op_cmpxchgl_raw_T0_T1_EAX_cc();
    memcpy(gen_code_ptr, (void *)((char *)&op_cmpxchgl_raw_T0_T1_EAX_cc+0), 36);
    gen_code_ptr += 36;
}
break;

case INDEX_op_cmpxchgw_T0_T1_EAX_cc: {
    extern void op_cmpxchgw_T0_T1_EAX_cc();
    memcpy(gen_code_ptr, (void *)((char *)&op_cmpxchgw_T0_T1_EAX_cc+0), 44);
    gen_code_ptr += 44;
}
break;

case INDEX_op_cmpxchgw_raw_T0_T1_EAX_cc: {
    extern void op_cmpxchgw_raw_T0_T1_EAX_cc();
    memcpy(gen_code_ptr, (void *)((char *)&op_cmpxchgw_raw_T0_T1_EAX_cc+0), 48);
    gen_code_ptr += 48;
}
break;

case INDEX_op_comisd: {
    long param1, param2;
    extern void op_comisd();
    extern char comis_eflags __attribute__((unused));
    extern char comis_eflags __attribute__((unused));
    extern char float64_compare __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_comisd+0), 88);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 56 + 2) = ((long)(&comis_eflags) + 0);
    *(uint16_t *)(gen_code_ptr + 52 + 2) = ((long)(&comis_eflags) + 0 + 0x8000) >> 16;
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 48) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 48) = (*(uint32_t *)(gen_code_ptr + 48) & ~0x03fffffc) | ((imm + ((long)op_comisd - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    *(uint16_t *)(gen_code_ptr + 16 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 88;
}
break;

case INDEX_op_comiss: {
    long param1, param2;
    extern void op_comiss();
    extern char comis_eflags __attribute__((unused));
    extern char comis_eflags __attribute__((unused));
    extern char float32_compare __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_comiss+0), 88);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 56 + 2) = ((long)(&comis_eflags) + 0);
    *(uint16_t *)(gen_code_ptr + 52 + 2) = ((long)(&comis_eflags) + 0 + 0x8000) >> 16;
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 48) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 48) = (*(uint32_t *)(gen_code_ptr + 48) & ~0x03fffffc) | ((imm + ((long)op_comiss - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    *(uint16_t *)(gen_code_ptr + 16 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 88;
}
break;

case INDEX_op_cpuid: {
    extern void op_cpuid();
    extern char helper_cpuid __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_cpuid+0), 28);
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 12) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 12) = (*(uint32_t *)(gen_code_ptr + 12) & ~0x03fffffc) | ((imm + ((long)op_cpuid - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    gen_code_ptr += 28;
}
break;

case INDEX_op_cvtdq2pd: {
    long param1, param2;
    extern void op_cvtdq2pd();
    extern char int32_to_float64 __attribute__((unused));
    extern char int32_to_float64 __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_cvtdq2pd+0), 92);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 68) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 68) = (*(uint32_t *)(gen_code_ptr + 68) & ~0x03fffffc) | ((imm + ((long)op_cvtdq2pd - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 52) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 52) = (*(uint32_t *)(gen_code_ptr + 52) & ~0x03fffffc) | ((imm + ((long)op_cvtdq2pd - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    *(uint16_t *)(gen_code_ptr + 36 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 28 + 2) = (param1 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param2 + 0 + 0x8000) >> 16;
    gen_code_ptr += 92;
}
break;

case INDEX_op_cvtdq2ps: {
    long param1, param2;
    extern void op_cvtdq2ps();
    extern char int32_to_float32 __attribute__((unused));
    extern char int32_to_float32 __attribute__((unused));
    extern char int32_to_float32 __attribute__((unused));
    extern char int32_to_float32 __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_cvtdq2ps+0), 120);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 96) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 96) = (*(uint32_t *)(gen_code_ptr + 96) & ~0x03fffffc) | ((imm + ((long)op_cvtdq2ps - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 80) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 80) = (*(uint32_t *)(gen_code_ptr + 80) & ~0x03fffffc) | ((imm + ((long)op_cvtdq2ps - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 64) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 64) = (*(uint32_t *)(gen_code_ptr + 64) & ~0x03fffffc) | ((imm + ((long)op_cvtdq2ps - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 48) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 48) = (*(uint32_t *)(gen_code_ptr + 48) & ~0x03fffffc) | ((imm + ((long)op_cvtdq2ps - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    *(uint16_t *)(gen_code_ptr + 36 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 28 + 2) = (param1 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param2 + 0 + 0x8000) >> 16;
    gen_code_ptr += 120;
}
break;

case INDEX_op_cvtpd2dq: {
    long param1, param2;
    extern void op_cvtpd2dq();
    extern char float64_to_int32 __attribute__((unused));
    extern char float64_to_int32 __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_cvtpd2dq+0), 104);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 64) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 64) = (*(uint32_t *)(gen_code_ptr + 64) & ~0x03fffffc) | ((imm + ((long)op_cvtpd2dq - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 48) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 48) = (*(uint32_t *)(gen_code_ptr + 48) & ~0x03fffffc) | ((imm + ((long)op_cvtpd2dq - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    *(uint16_t *)(gen_code_ptr + 36 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 28 + 2) = (param1 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param2 + 0 + 0x8000) >> 16;
    gen_code_ptr += 104;
}
break;

case INDEX_op_cvtpd2pi: {
    long param1, param2;
    extern void op_cvtpd2pi();
    extern char float64_to_int32 __attribute__((unused));
    extern char float64_to_int32 __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_cvtpd2pi+0), 88);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 64) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 64) = (*(uint32_t *)(gen_code_ptr + 64) & ~0x03fffffc) | ((imm + ((long)op_cvtpd2pi - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 48) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 48) = (*(uint32_t *)(gen_code_ptr + 48) & ~0x03fffffc) | ((imm + ((long)op_cvtpd2pi - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    *(uint16_t *)(gen_code_ptr + 36 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 28 + 2) = (param1 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param2 + 0 + 0x8000) >> 16;
    gen_code_ptr += 88;
}
break;

case INDEX_op_cvtpd2ps: {
    long param1, param2;
    extern void op_cvtpd2ps();
    extern char float64_to_float32 __attribute__((unused));
    extern char float64_to_float32 __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_cvtpd2ps+0), 104);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 64) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 64) = (*(uint32_t *)(gen_code_ptr + 64) & ~0x03fffffc) | ((imm + ((long)op_cvtpd2ps - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 48) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 48) = (*(uint32_t *)(gen_code_ptr + 48) & ~0x03fffffc) | ((imm + ((long)op_cvtpd2ps - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    *(uint16_t *)(gen_code_ptr + 36 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 28 + 2) = (param1 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param2 + 0 + 0x8000) >> 16;
    gen_code_ptr += 104;
}
break;

case INDEX_op_cvtpi2pd: {
    long param1, param2;
    extern void op_cvtpi2pd();
    extern char int32_to_float64 __attribute__((unused));
    extern char int32_to_float64 __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_cvtpi2pd+0), 88);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 64) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 64) = (*(uint32_t *)(gen_code_ptr + 64) & ~0x03fffffc) | ((imm + ((long)op_cvtpi2pd - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 48) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 48) = (*(uint32_t *)(gen_code_ptr + 48) & ~0x03fffffc) | ((imm + ((long)op_cvtpi2pd - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    *(uint16_t *)(gen_code_ptr + 36 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 28 + 2) = (param1 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param2 + 0 + 0x8000) >> 16;
    gen_code_ptr += 88;
}
break;

case INDEX_op_cvtpi2ps: {
    long param1, param2;
    extern void op_cvtpi2ps();
    extern char int32_to_float32 __attribute__((unused));
    extern char int32_to_float32 __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_cvtpi2ps+0), 88);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 64) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 64) = (*(uint32_t *)(gen_code_ptr + 64) & ~0x03fffffc) | ((imm + ((long)op_cvtpi2ps - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 48) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 48) = (*(uint32_t *)(gen_code_ptr + 48) & ~0x03fffffc) | ((imm + ((long)op_cvtpi2ps - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    *(uint16_t *)(gen_code_ptr + 36 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 28 + 2) = (param1 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param2 + 0 + 0x8000) >> 16;
    gen_code_ptr += 88;
}
break;

case INDEX_op_cvtps2dq: {
    long param1, param2;
    extern void op_cvtps2dq();
    extern char float32_to_int32 __attribute__((unused));
    extern char float32_to_int32 __attribute__((unused));
    extern char float32_to_int32 __attribute__((unused));
    extern char float32_to_int32 __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_cvtps2dq+0), 120);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 96) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 96) = (*(uint32_t *)(gen_code_ptr + 96) & ~0x03fffffc) | ((imm + ((long)op_cvtps2dq - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 80) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 80) = (*(uint32_t *)(gen_code_ptr + 80) & ~0x03fffffc) | ((imm + ((long)op_cvtps2dq - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 64) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 64) = (*(uint32_t *)(gen_code_ptr + 64) & ~0x03fffffc) | ((imm + ((long)op_cvtps2dq - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 48) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 48) = (*(uint32_t *)(gen_code_ptr + 48) & ~0x03fffffc) | ((imm + ((long)op_cvtps2dq - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    *(uint16_t *)(gen_code_ptr + 36 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 28 + 2) = (param1 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param2 + 0 + 0x8000) >> 16;
    gen_code_ptr += 120;
}
break;

case INDEX_op_cvtps2pd: {
    long param1, param2;
    extern void op_cvtps2pd();
    extern char float32_to_float64 __attribute__((unused));
    extern char float32_to_float64 __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_cvtps2pd+0), 100);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 72) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 72) = (*(uint32_t *)(gen_code_ptr + 72) & ~0x03fffffc) | ((imm + ((long)op_cvtps2pd - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 56) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 56) = (*(uint32_t *)(gen_code_ptr + 56) & ~0x03fffffc) | ((imm + ((long)op_cvtps2pd - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    *(uint16_t *)(gen_code_ptr + 36 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 28 + 2) = (param1 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param2 + 0 + 0x8000) >> 16;
    gen_code_ptr += 100;
}
break;

case INDEX_op_cvtps2pi: {
    long param1, param2;
    extern void op_cvtps2pi();
    extern char float32_to_int32 __attribute__((unused));
    extern char float32_to_int32 __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_cvtps2pi+0), 88);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 64) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 64) = (*(uint32_t *)(gen_code_ptr + 64) & ~0x03fffffc) | ((imm + ((long)op_cvtps2pi - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 48) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 48) = (*(uint32_t *)(gen_code_ptr + 48) & ~0x03fffffc) | ((imm + ((long)op_cvtps2pi - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    *(uint16_t *)(gen_code_ptr + 36 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 28 + 2) = (param1 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param2 + 0 + 0x8000) >> 16;
    gen_code_ptr += 88;
}
break;

case INDEX_op_cvtsd2si: {
    long param1;
    extern void op_cvtsd2si();
    extern char float64_to_int32 __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_cvtsd2si+0), 52);
    param1 = *opparam_ptr++;
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 32) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 32) = (*(uint32_t *)(gen_code_ptr + 32) & ~0x03fffffc) | ((imm + ((long)op_cvtsd2si - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 52;
}
break;

case INDEX_op_cvtsd2ss: {
    long param1, param2;
    extern void op_cvtsd2ss();
    extern char float64_to_float32 __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_cvtsd2ss+0), 72);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 48) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 48) = (*(uint32_t *)(gen_code_ptr + 48) & ~0x03fffffc) | ((imm + ((long)op_cvtsd2ss - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    *(uint16_t *)(gen_code_ptr + 36 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 28 + 2) = (param1 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param2 + 0 + 0x8000) >> 16;
    gen_code_ptr += 72;
}
break;

case INDEX_op_cvtsi2sd: {
    long param1;
    extern void op_cvtsi2sd();
    extern char int32_to_float64 __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_cvtsi2sd+0), 60);
    param1 = *opparam_ptr++;
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 36) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 36) = (*(uint32_t *)(gen_code_ptr + 36) & ~0x03fffffc) | ((imm + ((long)op_cvtsi2sd - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    *(uint16_t *)(gen_code_ptr + 16 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 60;
}
break;

case INDEX_op_cvtsi2ss: {
    long param1;
    extern void op_cvtsi2ss();
    extern char int32_to_float32 __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_cvtsi2ss+0), 60);
    param1 = *opparam_ptr++;
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 36) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 36) = (*(uint32_t *)(gen_code_ptr + 36) & ~0x03fffffc) | ((imm + ((long)op_cvtsi2ss - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    *(uint16_t *)(gen_code_ptr + 16 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 60;
}
break;

case INDEX_op_cvtss2sd: {
    long param1, param2;
    extern void op_cvtss2sd();
    extern char float32_to_float64 __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_cvtss2sd+0), 72);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 48) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 48) = (*(uint32_t *)(gen_code_ptr + 48) & ~0x03fffffc) | ((imm + ((long)op_cvtss2sd - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    *(uint16_t *)(gen_code_ptr + 36 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 28 + 2) = (param1 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param2 + 0 + 0x8000) >> 16;
    gen_code_ptr += 72;
}
break;

case INDEX_op_cvtss2si: {
    long param1;
    extern void op_cvtss2si();
    extern char float32_to_int32 __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_cvtss2si+0), 52);
    param1 = *opparam_ptr++;
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 32) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 32) = (*(uint32_t *)(gen_code_ptr + 32) & ~0x03fffffc) | ((imm + ((long)op_cvtss2si - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 52;
}
break;

case INDEX_op_cvttpd2dq: {
    long param1, param2;
    extern void op_cvttpd2dq();
    extern char float64_to_int32_round_to_zero __attribute__((unused));
    extern char float64_to_int32_round_to_zero __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_cvttpd2dq+0), 104);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 64) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 64) = (*(uint32_t *)(gen_code_ptr + 64) & ~0x03fffffc) | ((imm + ((long)op_cvttpd2dq - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 48) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 48) = (*(uint32_t *)(gen_code_ptr + 48) & ~0x03fffffc) | ((imm + ((long)op_cvttpd2dq - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    *(uint16_t *)(gen_code_ptr + 36 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 28 + 2) = (param1 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param2 + 0 + 0x8000) >> 16;
    gen_code_ptr += 104;
}
break;

case INDEX_op_cvttpd2pi: {
    long param1, param2;
    extern void op_cvttpd2pi();
    extern char float64_to_int32_round_to_zero __attribute__((unused));
    extern char float64_to_int32_round_to_zero __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_cvttpd2pi+0), 88);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 64) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 64) = (*(uint32_t *)(gen_code_ptr + 64) & ~0x03fffffc) | ((imm + ((long)op_cvttpd2pi - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 48) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 48) = (*(uint32_t *)(gen_code_ptr + 48) & ~0x03fffffc) | ((imm + ((long)op_cvttpd2pi - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    *(uint16_t *)(gen_code_ptr + 36 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 28 + 2) = (param1 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param2 + 0 + 0x8000) >> 16;
    gen_code_ptr += 88;
}
break;

case INDEX_op_cvttps2dq: {
    long param1, param2;
    extern void op_cvttps2dq();
    extern char float32_to_int32_round_to_zero __attribute__((unused));
    extern char float32_to_int32_round_to_zero __attribute__((unused));
    extern char float32_to_int32_round_to_zero __attribute__((unused));
    extern char float32_to_int32_round_to_zero __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_cvttps2dq+0), 120);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 96) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 96) = (*(uint32_t *)(gen_code_ptr + 96) & ~0x03fffffc) | ((imm + ((long)op_cvttps2dq - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 80) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 80) = (*(uint32_t *)(gen_code_ptr + 80) & ~0x03fffffc) | ((imm + ((long)op_cvttps2dq - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 64) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 64) = (*(uint32_t *)(gen_code_ptr + 64) & ~0x03fffffc) | ((imm + ((long)op_cvttps2dq - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 48) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 48) = (*(uint32_t *)(gen_code_ptr + 48) & ~0x03fffffc) | ((imm + ((long)op_cvttps2dq - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    *(uint16_t *)(gen_code_ptr + 36 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 28 + 2) = (param1 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param2 + 0 + 0x8000) >> 16;
    gen_code_ptr += 120;
}
break;

case INDEX_op_cvttps2pi: {
    long param1, param2;
    extern void op_cvttps2pi();
    extern char float32_to_int32_round_to_zero __attribute__((unused));
    extern char float32_to_int32_round_to_zero __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_cvttps2pi+0), 88);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 64) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 64) = (*(uint32_t *)(gen_code_ptr + 64) & ~0x03fffffc) | ((imm + ((long)op_cvttps2pi - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 48) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 48) = (*(uint32_t *)(gen_code_ptr + 48) & ~0x03fffffc) | ((imm + ((long)op_cvttps2pi - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    *(uint16_t *)(gen_code_ptr + 36 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 28 + 2) = (param1 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param2 + 0 + 0x8000) >> 16;
    gen_code_ptr += 88;
}
break;

case INDEX_op_cvttsd2si: {
    long param1;
    extern void op_cvttsd2si();
    extern char float64_to_int32_round_to_zero __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_cvttsd2si+0), 52);
    param1 = *opparam_ptr++;
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 32) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 32) = (*(uint32_t *)(gen_code_ptr + 32) & ~0x03fffffc) | ((imm + ((long)op_cvttsd2si - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 52;
}
break;

case INDEX_op_cvttss2si: {
    long param1;
    extern void op_cvttss2si();
    extern char float32_to_int32_round_to_zero __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_cvttss2si+0), 52);
    param1 = *opparam_ptr++;
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 32) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 32) = (*(uint32_t *)(gen_code_ptr + 32) & ~0x03fffffc) | ((imm + ((long)op_cvttss2si - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 52;
}
break;

case INDEX_op_daa: {
    extern void op_daa();
    extern char cc_table __attribute__((unused));
    extern char cc_table __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_daa+0), 172);
/* #warning relocation not handled in op_daa (value 0x8, don't use sym, offset 0x49c8, length 0x2, , type 0x5) */
/* #warning relocation not handled in op_daa (value 0x8, don't use sym, offset 0x49c0, length 0x2, , type 0x6) */
    *(uint16_t *)(gen_code_ptr + 20 + 2) = ((long)(&cc_table) + 336);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = ((long)(&cc_table) + 336 + 0x8000) >> 16;
    gen_code_ptr += 172;
}
break;

case INDEX_op_das: {
    extern void op_das();
    extern char cc_table __attribute__((unused));
    extern char cc_table __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_das+0), 196);
/* #warning relocation not handled in op_das (value 0x8, don't use sym, offset 0x4a90, length 0x2, , type 0x5) */
/* #warning relocation not handled in op_das (value 0x8, don't use sym, offset 0x4a88, length 0x2, , type 0x6) */
    *(uint16_t *)(gen_code_ptr + 20 + 2) = ((long)(&cc_table) + 336);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = ((long)(&cc_table) + 336 + 0x8000) >> 16;
    gen_code_ptr += 196;
}
break;

case INDEX_op_debug: {
    extern void op_debug();
    extern char cpu_loop_exit __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_debug+0), 40);
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 24) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 24) = (*(uint32_t *)(gen_code_ptr + 24) & ~0x03fffffc) | ((imm + ((long)op_debug - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    gen_code_ptr += 40;
}
break;

case INDEX_op_decl_ECX: {
    extern void op_decl_ECX();
    memcpy(gen_code_ptr, (void *)((char *)&op_decl_ECX+0), 4);
    gen_code_ptr += 4;
}
break;

case INDEX_op_decl_T0: {
    extern void op_decl_T0();
    memcpy(gen_code_ptr, (void *)((char *)&op_decl_T0+0), 4);
    gen_code_ptr += 4;
}
break;

case INDEX_op_decw_ECX: {
    extern void op_decw_ECX();
    memcpy(gen_code_ptr, (void *)((char *)&op_decw_ECX+0), 12);
    gen_code_ptr += 12;
}
break;

case INDEX_op_divb_AL_T0: {
    extern void op_divb_AL_T0();
    extern char raise_exception __attribute__((unused));
    extern char raise_exception __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_divb_AL_T0+0), 104);
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 52) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 52) = (*(uint32_t *)(gen_code_ptr + 52) & ~0x03fffffc) | ((imm + ((long)op_divb_AL_T0 - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 32) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 32) = (*(uint32_t *)(gen_code_ptr + 32) & ~0x03fffffc) | ((imm + ((long)op_divb_AL_T0 - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    gen_code_ptr += 104;
}
break;

case INDEX_op_divl_EAX_T0: {
    extern void op_divl_EAX_T0();
    extern char helper_divl_EAX_T0 __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_divl_EAX_T0+0), 28);
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 12) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 12) = (*(uint32_t *)(gen_code_ptr + 12) & ~0x03fffffc) | ((imm + ((long)op_divl_EAX_T0 - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    gen_code_ptr += 28;
}
break;

case INDEX_op_divpd: {
    long param1, param2;
    extern void op_divpd();
    memcpy(gen_code_ptr, (void *)((char *)&op_divpd+0), 56);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 56;
}
break;

case INDEX_op_divps: {
    long param1, param2;
    extern void op_divps();
    memcpy(gen_code_ptr, (void *)((char *)&op_divps+0), 88);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 88;
}
break;

case INDEX_op_divsd: {
    long param1, param2;
    extern void op_divsd();
    memcpy(gen_code_ptr, (void *)((char *)&op_divsd+0), 40);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 40;
}
break;

case INDEX_op_divss: {
    long param1, param2;
    extern void op_divss();
    memcpy(gen_code_ptr, (void *)((char *)&op_divss+0), 40);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 40;
}
break;

case INDEX_op_divw_AX_T0: {
    extern void op_divw_AX_T0();
    extern char raise_exception __attribute__((unused));
    extern char raise_exception __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_divw_AX_T0+0), 108);
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 60) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 60) = (*(uint32_t *)(gen_code_ptr + 60) & ~0x03fffffc) | ((imm + ((long)op_divw_AX_T0 - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 40) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 40) = (*(uint32_t *)(gen_code_ptr + 40) & ~0x03fffffc) | ((imm + ((long)op_divw_AX_T0 - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    gen_code_ptr += 108;
}
break;

case INDEX_op_emms: {
    extern void op_emms();
    memcpy(gen_code_ptr, (void *)((char *)&op_emms+0), 16);
    gen_code_ptr += 16;
}
break;

case INDEX_op_enter_level: {
    long param1, param2;
    extern void op_enter_level();
    extern char helper_enter_level __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_enter_level+0), 44);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 28) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 28) = (*(uint32_t *)(gen_code_ptr + 28) & ~0x03fffffc) | ((imm + ((long)op_enter_level - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    *(uint16_t *)(gen_code_ptr + 24 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 16 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 44;
}
break;

case INDEX_op_enter_mmx: {
    extern void op_enter_mmx();
    memcpy(gen_code_ptr, (void *)((char *)&op_enter_mmx+0), 16);
    gen_code_ptr += 16;
}
break;

case INDEX_op_exit_tb: {
    extern void op_exit_tb();
    memcpy(gen_code_ptr, (void *)((char *)&op_exit_tb+0), 4);
    gen_code_ptr += 4;
}
break;

case INDEX_op_f2xm1: {
    extern void op_f2xm1();
    extern char helper_f2xm1 __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_f2xm1+0), 28);
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 12) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 12) = (*(uint32_t *)(gen_code_ptr + 12) & ~0x03fffffc) | ((imm + ((long)op_f2xm1 - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    gen_code_ptr += 28;
}
break;

case INDEX_op_fabs_ST0: {
    extern void op_fabs_ST0();
    memcpy(gen_code_ptr, (void *)((char *)&op_fabs_ST0+0), 24);
    gen_code_ptr += 24;
}
break;

case INDEX_op_fadd_ST0_FT0: {
    extern void op_fadd_ST0_FT0();
    memcpy(gen_code_ptr, (void *)((char *)&op_fadd_ST0_FT0+0), 28);
    gen_code_ptr += 28;
}
break;

case INDEX_op_fadd_STN_ST0: {
    long param1;
    extern void op_fadd_STN_ST0();
    memcpy(gen_code_ptr, (void *)((char *)&op_fadd_STN_ST0+0), 68);
    param1 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 68;
}
break;

case INDEX_op_fbld_ST0_A0: {
    extern void op_fbld_ST0_A0();
    extern char helper_fbld_ST0_A0 __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_fbld_ST0_A0+0), 28);
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 12) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 12) = (*(uint32_t *)(gen_code_ptr + 12) & ~0x03fffffc) | ((imm + ((long)op_fbld_ST0_A0 - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    gen_code_ptr += 28;
}
break;

case INDEX_op_fbst_ST0_A0: {
    extern void op_fbst_ST0_A0();
    extern char helper_fbst_ST0_A0 __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_fbst_ST0_A0+0), 28);
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 12) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 12) = (*(uint32_t *)(gen_code_ptr + 12) & ~0x03fffffc) | ((imm + ((long)op_fbst_ST0_A0 - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    gen_code_ptr += 28;
}
break;

case INDEX_op_fchs_ST0: {
    extern void op_fchs_ST0();
    memcpy(gen_code_ptr, (void *)((char *)&op_fchs_ST0+0), 24);
    gen_code_ptr += 24;
}
break;

case INDEX_op_fclex: {
    extern void op_fclex();
    memcpy(gen_code_ptr, (void *)((char *)&op_fclex+0), 12);
    gen_code_ptr += 12;
}
break;

case INDEX_op_fcmov_ST0_STN_T0: {
    long param1;
    extern void op_fcmov_ST0_STN_T0();
    memcpy(gen_code_ptr, (void *)((char *)&op_fcmov_ST0_STN_T0+0), 52);
    param1 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 16 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 52;
}
break;

case INDEX_op_fcom_ST0_FT0: {
    extern void op_fcom_ST0_FT0();
    extern char fcom_ccval __attribute__((unused));
    extern char fcom_ccval __attribute__((unused));
    extern char float64_compare __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_fcom_ST0_FT0+0), 92);
    *(uint16_t *)(gen_code_ptr + 44 + 2) = ((long)(&fcom_ccval) + 0);
    *(uint16_t *)(gen_code_ptr + 40 + 2) = ((long)(&fcom_ccval) + 0 + 0x8000) >> 16;
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 36) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 36) = (*(uint32_t *)(gen_code_ptr + 36) & ~0x03fffffc) | ((imm + ((long)op_fcom_ST0_FT0 - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    gen_code_ptr += 92;
}
break;

case INDEX_op_fcomi_ST0_FT0: {
    extern void op_fcomi_ST0_FT0();
    extern char fcomi_ccval __attribute__((unused));
    extern char fcomi_ccval __attribute__((unused));
    extern char cc_table __attribute__((unused));
    extern char cc_table __attribute__((unused));
    extern char float64_compare __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_fcomi_ST0_FT0+0), 128);
    *(uint16_t *)(gen_code_ptr + 84 + 2) = ((long)(&fcomi_ccval) + 0);
    *(uint16_t *)(gen_code_ptr + 80 + 2) = ((long)(&fcomi_ccval) + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 52 + 2) = ((long)(&cc_table) + 0);
    *(uint16_t *)(gen_code_ptr + 44 + 2) = ((long)(&cc_table) + 0 + 0x8000) >> 16;
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 40) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 40) = (*(uint32_t *)(gen_code_ptr + 40) & ~0x03fffffc) | ((imm + ((long)op_fcomi_ST0_FT0 - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    gen_code_ptr += 128;
}
break;

case INDEX_op_fcos: {
    extern void op_fcos();
    extern char helper_fcos __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_fcos+0), 28);
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 12) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 12) = (*(uint32_t *)(gen_code_ptr + 12) & ~0x03fffffc) | ((imm + ((long)op_fcos - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    gen_code_ptr += 28;
}
break;

case INDEX_op_fdecstp: {
    extern void op_fdecstp();
    memcpy(gen_code_ptr, (void *)((char *)&op_fdecstp+0), 32);
    gen_code_ptr += 32;
}
break;

case INDEX_op_fdiv_ST0_FT0: {
    extern void op_fdiv_ST0_FT0();
    extern char helper_fdiv __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_fdiv_ST0_FT0+0), 64);
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 40) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 40) = (*(uint32_t *)(gen_code_ptr + 40) & ~0x03fffffc) | ((imm + ((long)op_fdiv_ST0_FT0 - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    gen_code_ptr += 64;
}
break;

case INDEX_op_fdiv_STN_ST0: {
    long param1;
    extern void op_fdiv_STN_ST0();
    extern char helper_fdiv __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_fdiv_STN_ST0+0), 84);
    param1 = *opparam_ptr++;
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 60) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 60) = (*(uint32_t *)(gen_code_ptr + 60) & ~0x03fffffc) | ((imm + ((long)op_fdiv_STN_ST0 - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    *(uint16_t *)(gen_code_ptr + 20 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 84;
}
break;

case INDEX_op_fdivr_ST0_FT0: {
    extern void op_fdivr_ST0_FT0();
    extern char helper_fdiv __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_fdivr_ST0_FT0+0), 64);
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 40) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 40) = (*(uint32_t *)(gen_code_ptr + 40) & ~0x03fffffc) | ((imm + ((long)op_fdivr_ST0_FT0 - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    gen_code_ptr += 64;
}
break;

case INDEX_op_fdivr_STN_ST0: {
    long param1;
    extern void op_fdivr_STN_ST0();
    extern char helper_fdiv __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_fdivr_STN_ST0+0), 84);
    param1 = *opparam_ptr++;
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 60) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 60) = (*(uint32_t *)(gen_code_ptr + 60) & ~0x03fffffc) | ((imm + ((long)op_fdivr_STN_ST0 - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    *(uint16_t *)(gen_code_ptr + 20 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 84;
}
break;

case INDEX_op_ffree_STN: {
    long param1;
    extern void op_ffree_STN();
    memcpy(gen_code_ptr, (void *)((char *)&op_ffree_STN+0), 32);
    param1 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 32;
}
break;

case INDEX_op_fild_FT0_A0: {
    extern void op_fild_FT0_A0();
    extern char helper_fild_FT0_A0 __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_fild_FT0_A0+0), 28);
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 12) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 12) = (*(uint32_t *)(gen_code_ptr + 12) & ~0x03fffffc) | ((imm + ((long)op_fild_FT0_A0 - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    gen_code_ptr += 28;
}
break;

case INDEX_op_fild_ST0_A0: {
    extern void op_fild_ST0_A0();
    extern char helper_fild_ST0_A0 __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_fild_ST0_A0+0), 28);
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 12) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 12) = (*(uint32_t *)(gen_code_ptr + 12) & ~0x03fffffc) | ((imm + ((long)op_fild_ST0_A0 - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    gen_code_ptr += 28;
}
break;

case INDEX_op_fildl_FT0_A0: {
    extern void op_fildl_FT0_A0();
    extern char helper_fildl_FT0_A0 __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_fildl_FT0_A0+0), 28);
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 12) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 12) = (*(uint32_t *)(gen_code_ptr + 12) & ~0x03fffffc) | ((imm + ((long)op_fildl_FT0_A0 - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    gen_code_ptr += 28;
}
break;

case INDEX_op_fildl_ST0_A0: {
    extern void op_fildl_ST0_A0();
    extern char helper_fildl_ST0_A0 __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_fildl_ST0_A0+0), 28);
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 12) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 12) = (*(uint32_t *)(gen_code_ptr + 12) & ~0x03fffffc) | ((imm + ((long)op_fildl_ST0_A0 - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    gen_code_ptr += 28;
}
break;

case INDEX_op_fildll_FT0_A0: {
    extern void op_fildll_FT0_A0();
    extern char helper_fildll_FT0_A0 __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_fildll_FT0_A0+0), 28);
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 12) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 12) = (*(uint32_t *)(gen_code_ptr + 12) & ~0x03fffffc) | ((imm + ((long)op_fildll_FT0_A0 - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    gen_code_ptr += 28;
}
break;

case INDEX_op_fildll_ST0_A0: {
    extern void op_fildll_ST0_A0();
    extern char helper_fildll_ST0_A0 __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_fildll_ST0_A0+0), 28);
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 12) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 12) = (*(uint32_t *)(gen_code_ptr + 12) & ~0x03fffffc) | ((imm + ((long)op_fildll_ST0_A0 - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    gen_code_ptr += 28;
}
break;

case INDEX_op_fincstp: {
    extern void op_fincstp();
    memcpy(gen_code_ptr, (void *)((char *)&op_fincstp+0), 32);
    gen_code_ptr += 32;
}
break;

case INDEX_op_fist_ST0_A0: {
    extern void op_fist_ST0_A0();
    extern char float64_to_int32 __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_fist_ST0_A0+0), 68);
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 32) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 32) = (*(uint32_t *)(gen_code_ptr + 32) & ~0x03fffffc) | ((imm + ((long)op_fist_ST0_A0 - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    gen_code_ptr += 68;
}
break;

case INDEX_op_fistl_ST0_A0: {
    extern void op_fistl_ST0_A0();
    extern char float64_to_int32 __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_fistl_ST0_A0+0), 52);
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 32) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 32) = (*(uint32_t *)(gen_code_ptr + 32) & ~0x03fffffc) | ((imm + ((long)op_fistl_ST0_A0 - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    gen_code_ptr += 52;
}
break;

case INDEX_op_fistll_ST0_A0: {
    extern void op_fistll_ST0_A0();
    extern char float64_to_int64 __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_fistll_ST0_A0+0), 64);
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 32) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 32) = (*(uint32_t *)(gen_code_ptr + 32) & ~0x03fffffc) | ((imm + ((long)op_fistll_ST0_A0 - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    gen_code_ptr += 64;
}
break;

case INDEX_op_fistt_ST0_A0: {
    extern void op_fistt_ST0_A0();
    extern char float64_to_int32_round_to_zero __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_fistt_ST0_A0+0), 68);
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 32) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 32) = (*(uint32_t *)(gen_code_ptr + 32) & ~0x03fffffc) | ((imm + ((long)op_fistt_ST0_A0 - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    gen_code_ptr += 68;
}
break;

case INDEX_op_fisttl_ST0_A0: {
    extern void op_fisttl_ST0_A0();
    extern char float64_to_int32_round_to_zero __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_fisttl_ST0_A0+0), 52);
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 32) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 32) = (*(uint32_t *)(gen_code_ptr + 32) & ~0x03fffffc) | ((imm + ((long)op_fisttl_ST0_A0 - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    gen_code_ptr += 52;
}
break;

case INDEX_op_fisttll_ST0_A0: {
    extern void op_fisttll_ST0_A0();
    extern char float64_to_int64_round_to_zero __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_fisttll_ST0_A0+0), 64);
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 32) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 32) = (*(uint32_t *)(gen_code_ptr + 32) & ~0x03fffffc) | ((imm + ((long)op_fisttll_ST0_A0 - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    gen_code_ptr += 64;
}
break;

case INDEX_op_fld1_ST0: {
    extern void op_fld1_ST0();
    memcpy(gen_code_ptr, (void *)((char *)&op_fld1_ST0+0), 28);
/* #warning relocation not handled in op_fld1_ST0 (value 0x8, don't use sym, offset 0x6178, length 0x2, , type 0x5) */
/* #warning relocation not handled in op_fld1_ST0 (value 0x8, don't use sym, offset 0x6170, length 0x2, , type 0x6) */
    gen_code_ptr += 28;
}
break;

case INDEX_op_fldcw_A0: {
    extern void op_fldcw_A0();
    extern char update_fp_status __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_fldcw_A0+0), 36);
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 20) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 20) = (*(uint32_t *)(gen_code_ptr + 20) & ~0x03fffffc) | ((imm + ((long)op_fldcw_A0 - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    gen_code_ptr += 36;
}
break;

case INDEX_op_fldenv_A0: {
    long param1;
    extern void op_fldenv_A0();
    extern char helper_fldenv __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_fldenv_A0+0), 40);
    param1 = *opparam_ptr++;
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 24) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 24) = (*(uint32_t *)(gen_code_ptr + 24) & ~0x03fffffc) | ((imm + ((long)op_fldenv_A0 - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 40;
}
break;

case INDEX_op_fldl2e_ST0: {
    extern void op_fldl2e_ST0();
    memcpy(gen_code_ptr, (void *)((char *)&op_fldl2e_ST0+0), 28);
/* #warning relocation not handled in op_fldl2e_ST0 (value 0x8, don't use sym, offset 0x61b8, length 0x2, , type 0x5) */
/* #warning relocation not handled in op_fldl2e_ST0 (value 0x8, don't use sym, offset 0x61b0, length 0x2, , type 0x6) */
    gen_code_ptr += 28;
}
break;

case INDEX_op_fldl2t_ST0: {
    extern void op_fldl2t_ST0();
    memcpy(gen_code_ptr, (void *)((char *)&op_fldl2t_ST0+0), 28);
/* #warning relocation not handled in op_fldl2t_ST0 (value 0x8, don't use sym, offset 0x6198, length 0x2, , type 0x5) */
/* #warning relocation not handled in op_fldl2t_ST0 (value 0x8, don't use sym, offset 0x6190, length 0x2, , type 0x6) */
    gen_code_ptr += 28;
}
break;

case INDEX_op_fldl_FT0_A0: {
    extern void op_fldl_FT0_A0();
    memcpy(gen_code_ptr, (void *)((char *)&op_fldl_FT0_A0+0), 36);
    gen_code_ptr += 36;
}
break;

case INDEX_op_fldl_ST0_A0: {
    extern void op_fldl_ST0_A0();
    memcpy(gen_code_ptr, (void *)((char *)&op_fldl_ST0_A0+0), 76);
    gen_code_ptr += 76;
}
break;

case INDEX_op_fldlg2_ST0: {
    extern void op_fldlg2_ST0();
    memcpy(gen_code_ptr, (void *)((char *)&op_fldlg2_ST0+0), 28);
/* #warning relocation not handled in op_fldlg2_ST0 (value 0x8, don't use sym, offset 0x61f8, length 0x2, , type 0x5) */
/* #warning relocation not handled in op_fldlg2_ST0 (value 0x8, don't use sym, offset 0x61f0, length 0x2, , type 0x6) */
    gen_code_ptr += 28;
}
break;

case INDEX_op_fldln2_ST0: {
    extern void op_fldln2_ST0();
    memcpy(gen_code_ptr, (void *)((char *)&op_fldln2_ST0+0), 28);
/* #warning relocation not handled in op_fldln2_ST0 (value 0x8, don't use sym, offset 0x6218, length 0x2, , type 0x5) */
/* #warning relocation not handled in op_fldln2_ST0 (value 0x8, don't use sym, offset 0x6210, length 0x2, , type 0x6) */
    gen_code_ptr += 28;
}
break;

case INDEX_op_fldpi_ST0: {
    extern void op_fldpi_ST0();
    memcpy(gen_code_ptr, (void *)((char *)&op_fldpi_ST0+0), 28);
/* #warning relocation not handled in op_fldpi_ST0 (value 0x8, don't use sym, offset 0x61d8, length 0x2, , type 0x5) */
/* #warning relocation not handled in op_fldpi_ST0 (value 0x8, don't use sym, offset 0x61d0, length 0x2, , type 0x6) */
    gen_code_ptr += 28;
}
break;

case INDEX_op_flds_FT0_A0: {
    extern void op_flds_FT0_A0();
    memcpy(gen_code_ptr, (void *)((char *)&op_flds_FT0_A0+0), 16);
    gen_code_ptr += 16;
}
break;

case INDEX_op_flds_ST0_A0: {
    extern void op_flds_ST0_A0();
    memcpy(gen_code_ptr, (void *)((char *)&op_flds_ST0_A0+0), 56);
    gen_code_ptr += 56;
}
break;

case INDEX_op_fldt_ST0_A0: {
    extern void op_fldt_ST0_A0();
    extern char helper_fldt_ST0_A0 __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_fldt_ST0_A0+0), 28);
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 12) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 12) = (*(uint32_t *)(gen_code_ptr + 12) & ~0x03fffffc) | ((imm + ((long)op_fldt_ST0_A0 - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    gen_code_ptr += 28;
}
break;

case INDEX_op_fldz_FT0: {
    extern void op_fldz_FT0();
    memcpy(gen_code_ptr, (void *)((char *)&op_fldz_FT0+0), 16);
/* #warning relocation not handled in op_fldz_FT0 (value 0x8, don't use sym, offset 0x6254, length 0x2, , type 0x5) */
/* #warning relocation not handled in op_fldz_FT0 (value 0x8, don't use sym, offset 0x6250, length 0x2, , type 0x6) */
    gen_code_ptr += 16;
}
break;

case INDEX_op_fldz_ST0: {
    extern void op_fldz_ST0();
    memcpy(gen_code_ptr, (void *)((char *)&op_fldz_ST0+0), 28);
/* #warning relocation not handled in op_fldz_ST0 (value 0x8, don't use sym, offset 0x6238, length 0x2, , type 0x5) */
/* #warning relocation not handled in op_fldz_ST0 (value 0x8, don't use sym, offset 0x6230, length 0x2, , type 0x6) */
    gen_code_ptr += 28;
}
break;

case INDEX_op_fmov_FT0_STN: {
    long param1;
    extern void op_fmov_FT0_STN();
    memcpy(gen_code_ptr, (void *)((char *)&op_fmov_FT0_STN+0), 32);
    param1 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 32;
}
break;

case INDEX_op_fmov_ST0_FT0: {
    extern void op_fmov_ST0_FT0();
    memcpy(gen_code_ptr, (void *)((char *)&op_fmov_ST0_FT0+0), 20);
    gen_code_ptr += 20;
}
break;

case INDEX_op_fmov_ST0_STN: {
    long param1;
    extern void op_fmov_ST0_STN();
    memcpy(gen_code_ptr, (void *)((char *)&op_fmov_ST0_STN+0), 44);
    param1 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 44;
}
break;

case INDEX_op_fmov_STN_ST0: {
    long param1;
    extern void op_fmov_STN_ST0();
    memcpy(gen_code_ptr, (void *)((char *)&op_fmov_STN_ST0+0), 44);
    param1 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 44;
}
break;

case INDEX_op_fmul_ST0_FT0: {
    extern void op_fmul_ST0_FT0();
    memcpy(gen_code_ptr, (void *)((char *)&op_fmul_ST0_FT0+0), 28);
    gen_code_ptr += 28;
}
break;

case INDEX_op_fmul_STN_ST0: {
    long param1;
    extern void op_fmul_STN_ST0();
    memcpy(gen_code_ptr, (void *)((char *)&op_fmul_STN_ST0+0), 68);
    param1 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 68;
}
break;

case INDEX_op_fninit: {
    extern void op_fninit();
    memcpy(gen_code_ptr, (void *)((char *)&op_fninit+0), 56);
    gen_code_ptr += 56;
}
break;

case INDEX_op_fnsave_A0: {
    long param1;
    extern void op_fnsave_A0();
    extern char helper_fsave __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_fnsave_A0+0), 40);
    param1 = *opparam_ptr++;
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 24) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 24) = (*(uint32_t *)(gen_code_ptr + 24) & ~0x03fffffc) | ((imm + ((long)op_fnsave_A0 - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 40;
}
break;

case INDEX_op_fnstcw_A0: {
    extern void op_fnstcw_A0();
    memcpy(gen_code_ptr, (void *)((char *)&op_fnstcw_A0+0), 8);
    gen_code_ptr += 8;
}
break;

case INDEX_op_fnstenv_A0: {
    long param1;
    extern void op_fnstenv_A0();
    extern char helper_fstenv __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_fnstenv_A0+0), 40);
    param1 = *opparam_ptr++;
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 24) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 24) = (*(uint32_t *)(gen_code_ptr + 24) & ~0x03fffffc) | ((imm + ((long)op_fnstenv_A0 - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 40;
}
break;

case INDEX_op_fnstsw_A0: {
    extern void op_fnstsw_A0();
    memcpy(gen_code_ptr, (void *)((char *)&op_fnstsw_A0+0), 24);
    gen_code_ptr += 24;
}
break;

case INDEX_op_fnstsw_EAX: {
    extern void op_fnstsw_EAX();
    memcpy(gen_code_ptr, (void *)((char *)&op_fnstsw_EAX+0), 28);
    gen_code_ptr += 28;
}
break;

case INDEX_op_fpatan: {
    extern void op_fpatan();
    extern char helper_fpatan __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_fpatan+0), 28);
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 12) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 12) = (*(uint32_t *)(gen_code_ptr + 12) & ~0x03fffffc) | ((imm + ((long)op_fpatan - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    gen_code_ptr += 28;
}
break;

case INDEX_op_fpop: {
    extern void op_fpop();
    memcpy(gen_code_ptr, (void *)((char *)&op_fpop+0), 32);
    gen_code_ptr += 32;
}
break;

case INDEX_op_fprem: {
    extern void op_fprem();
    extern char helper_fprem __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_fprem+0), 28);
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 12) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 12) = (*(uint32_t *)(gen_code_ptr + 12) & ~0x03fffffc) | ((imm + ((long)op_fprem - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    gen_code_ptr += 28;
}
break;

case INDEX_op_fprem1: {
    extern void op_fprem1();
    extern char helper_fprem1 __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_fprem1+0), 28);
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 12) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 12) = (*(uint32_t *)(gen_code_ptr + 12) & ~0x03fffffc) | ((imm + ((long)op_fprem1 - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    gen_code_ptr += 28;
}
break;

case INDEX_op_fptan: {
    extern void op_fptan();
    extern char helper_fptan __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_fptan+0), 28);
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 12) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 12) = (*(uint32_t *)(gen_code_ptr + 12) & ~0x03fffffc) | ((imm + ((long)op_fptan - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    gen_code_ptr += 28;
}
break;

case INDEX_op_fpush: {
    extern void op_fpush();
    memcpy(gen_code_ptr, (void *)((char *)&op_fpush+0), 28);
    gen_code_ptr += 28;
}
break;

case INDEX_op_frndint: {
    extern void op_frndint();
    extern char helper_frndint __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_frndint+0), 28);
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 12) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 12) = (*(uint32_t *)(gen_code_ptr + 12) & ~0x03fffffc) | ((imm + ((long)op_frndint - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    gen_code_ptr += 28;
}
break;

case INDEX_op_frstor_A0: {
    long param1;
    extern void op_frstor_A0();
    extern char helper_frstor __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_frstor_A0+0), 40);
    param1 = *opparam_ptr++;
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 24) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 24) = (*(uint32_t *)(gen_code_ptr + 24) & ~0x03fffffc) | ((imm + ((long)op_frstor_A0 - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 40;
}
break;

case INDEX_op_fscale: {
    extern void op_fscale();
    extern char helper_fscale __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_fscale+0), 28);
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 12) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 12) = (*(uint32_t *)(gen_code_ptr + 12) & ~0x03fffffc) | ((imm + ((long)op_fscale - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    gen_code_ptr += 28;
}
break;

case INDEX_op_fsin: {
    extern void op_fsin();
    extern char helper_fsin __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_fsin+0), 28);
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 12) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 12) = (*(uint32_t *)(gen_code_ptr + 12) & ~0x03fffffc) | ((imm + ((long)op_fsin - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    gen_code_ptr += 28;
}
break;

case INDEX_op_fsincos: {
    extern void op_fsincos();
    extern char helper_fsincos __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_fsincos+0), 28);
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 12) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 12) = (*(uint32_t *)(gen_code_ptr + 12) & ~0x03fffffc) | ((imm + ((long)op_fsincos - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    gen_code_ptr += 28;
}
break;

case INDEX_op_fsqrt: {
    extern void op_fsqrt();
    extern char helper_fsqrt __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_fsqrt+0), 28);
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 12) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 12) = (*(uint32_t *)(gen_code_ptr + 12) & ~0x03fffffc) | ((imm + ((long)op_fsqrt - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    gen_code_ptr += 28;
}
break;

case INDEX_op_fstl_ST0_A0: {
    extern void op_fstl_ST0_A0();
    memcpy(gen_code_ptr, (void *)((char *)&op_fstl_ST0_A0+0), 32);
    gen_code_ptr += 32;
}
break;

case INDEX_op_fsts_ST0_A0: {
    extern void op_fsts_ST0_A0();
    memcpy(gen_code_ptr, (void *)((char *)&op_fsts_ST0_A0+0), 32);
    gen_code_ptr += 32;
}
break;

case INDEX_op_fstt_ST0_A0: {
    extern void op_fstt_ST0_A0();
    extern char helper_fstt_ST0_A0 __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_fstt_ST0_A0+0), 28);
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 12) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 12) = (*(uint32_t *)(gen_code_ptr + 12) & ~0x03fffffc) | ((imm + ((long)op_fstt_ST0_A0 - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    gen_code_ptr += 28;
}
break;

case INDEX_op_fsub_ST0_FT0: {
    extern void op_fsub_ST0_FT0();
    memcpy(gen_code_ptr, (void *)((char *)&op_fsub_ST0_FT0+0), 28);
    gen_code_ptr += 28;
}
break;

case INDEX_op_fsub_STN_ST0: {
    long param1;
    extern void op_fsub_STN_ST0();
    memcpy(gen_code_ptr, (void *)((char *)&op_fsub_STN_ST0+0), 68);
    param1 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 68;
}
break;

case INDEX_op_fsubr_ST0_FT0: {
    extern void op_fsubr_ST0_FT0();
    memcpy(gen_code_ptr, (void *)((char *)&op_fsubr_ST0_FT0+0), 28);
    gen_code_ptr += 28;
}
break;

case INDEX_op_fsubr_STN_ST0: {
    long param1;
    extern void op_fsubr_STN_ST0();
    memcpy(gen_code_ptr, (void *)((char *)&op_fsubr_STN_ST0+0), 52);
    param1 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 52;
}
break;

case INDEX_op_fucom_ST0_FT0: {
    extern void op_fucom_ST0_FT0();
    extern char fcom_ccval __attribute__((unused));
    extern char fcom_ccval __attribute__((unused));
    extern char float64_compare_quiet __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_fucom_ST0_FT0+0), 92);
    *(uint16_t *)(gen_code_ptr + 44 + 2) = ((long)(&fcom_ccval) + 0);
    *(uint16_t *)(gen_code_ptr + 40 + 2) = ((long)(&fcom_ccval) + 0 + 0x8000) >> 16;
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 36) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 36) = (*(uint32_t *)(gen_code_ptr + 36) & ~0x03fffffc) | ((imm + ((long)op_fucom_ST0_FT0 - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    gen_code_ptr += 92;
}
break;

case INDEX_op_fucomi_ST0_FT0: {
    extern void op_fucomi_ST0_FT0();
    extern char fcomi_ccval __attribute__((unused));
    extern char fcomi_ccval __attribute__((unused));
    extern char cc_table __attribute__((unused));
    extern char cc_table __attribute__((unused));
    extern char float64_compare_quiet __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_fucomi_ST0_FT0+0), 128);
    *(uint16_t *)(gen_code_ptr + 84 + 2) = ((long)(&fcomi_ccval) + 0);
    *(uint16_t *)(gen_code_ptr + 80 + 2) = ((long)(&fcomi_ccval) + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 52 + 2) = ((long)(&cc_table) + 0);
    *(uint16_t *)(gen_code_ptr + 44 + 2) = ((long)(&cc_table) + 0 + 0x8000) >> 16;
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 40) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 40) = (*(uint32_t *)(gen_code_ptr + 40) & ~0x03fffffc) | ((imm + ((long)op_fucomi_ST0_FT0 - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    gen_code_ptr += 128;
}
break;

case INDEX_op_fwait: {
    extern void op_fwait();
    extern char fpu_raise_exception __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_fwait+0), 40);
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 24) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 24) = (*(uint32_t *)(gen_code_ptr + 24) & ~0x03fffffc) | ((imm + ((long)op_fwait - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    gen_code_ptr += 40;
}
break;

case INDEX_op_fxam_ST0: {
    extern void op_fxam_ST0();
    extern char helper_fxam_ST0 __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_fxam_ST0+0), 28);
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 12) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 12) = (*(uint32_t *)(gen_code_ptr + 12) & ~0x03fffffc) | ((imm + ((long)op_fxam_ST0 - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    gen_code_ptr += 28;
}
break;

case INDEX_op_fxchg_ST0_STN: {
    long param1;
    extern void op_fxchg_ST0_STN();
    memcpy(gen_code_ptr, (void *)((char *)&op_fxchg_ST0_STN+0), 64);
    param1 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 64;
}
break;

case INDEX_op_fxrstor_A0: {
    long param1;
    extern void op_fxrstor_A0();
    extern char helper_fxrstor __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_fxrstor_A0+0), 40);
    param1 = *opparam_ptr++;
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 24) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 24) = (*(uint32_t *)(gen_code_ptr + 24) & ~0x03fffffc) | ((imm + ((long)op_fxrstor_A0 - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 40;
}
break;

case INDEX_op_fxsave_A0: {
    long param1;
    extern void op_fxsave_A0();
    extern char helper_fxsave __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_fxsave_A0+0), 40);
    param1 = *opparam_ptr++;
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 24) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 24) = (*(uint32_t *)(gen_code_ptr + 24) & ~0x03fffffc) | ((imm + ((long)op_fxsave_A0 - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 40;
}
break;

case INDEX_op_fxtract: {
    extern void op_fxtract();
    extern char helper_fxtract __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_fxtract+0), 28);
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 12) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 12) = (*(uint32_t *)(gen_code_ptr + 12) & ~0x03fffffc) | ((imm + ((long)op_fxtract - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    gen_code_ptr += 28;
}
break;

case INDEX_op_fyl2x: {
    extern void op_fyl2x();
    extern char helper_fyl2x __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_fyl2x+0), 28);
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 12) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 12) = (*(uint32_t *)(gen_code_ptr + 12) & ~0x03fffffc) | ((imm + ((long)op_fyl2x - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    gen_code_ptr += 28;
}
break;

case INDEX_op_fyl2xp1: {
    extern void op_fyl2xp1();
    extern char helper_fyl2xp1 __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_fyl2xp1+0), 28);
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 12) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 12) = (*(uint32_t *)(gen_code_ptr + 12) & ~0x03fffffc) | ((imm + ((long)op_fyl2xp1 - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    gen_code_ptr += 28;
}
break;

case INDEX_op_geneflags: {
    extern void op_geneflags();
    extern char cc_table __attribute__((unused));
    extern char cc_table __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_geneflags+0), 56);
    *(uint16_t *)(gen_code_ptr + 20 + 2) = ((long)(&cc_table) + 336);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = ((long)(&cc_table) + 336 + 0x8000) >> 16;
    gen_code_ptr += 56;
}
break;

case INDEX_op_goto_tb0: {
    extern void op_goto_tb0();
    memcpy(gen_code_ptr, (void *)((char *)&op_goto_tb0+0), 4);
    label_offsets[0] = 4 + (gen_code_ptr - gen_code_buf);
    jmp_offsets[0] = 0 + (gen_code_ptr - gen_code_buf);
    gen_code_ptr += 4;
}
break;

case INDEX_op_goto_tb1: {
    extern void op_goto_tb1();
    memcpy(gen_code_ptr, (void *)((char *)&op_goto_tb1+0), 4);
    label_offsets[1] = 4 + (gen_code_ptr - gen_code_buf);
    jmp_offsets[1] = 0 + (gen_code_ptr - gen_code_buf);
    gen_code_ptr += 4;
}
break;

case INDEX_op_haddpd: {
    long param1, param2;
    extern void op_haddpd();
    memcpy(gen_code_ptr, (void *)((char *)&op_haddpd+0), 88);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param1 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param2 + 0 + 0x8000) >> 16;
    gen_code_ptr += 88;
}
break;

case INDEX_op_haddps: {
    long param1, param2;
    extern void op_haddps();
    memcpy(gen_code_ptr, (void *)((char *)&op_haddps+0), 120);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param1 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param2 + 0 + 0x8000) >> 16;
    gen_code_ptr += 120;
}
break;

case INDEX_op_hlt: {
    extern void op_hlt();
    extern char helper_hlt __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_hlt+0), 28);
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 12) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 12) = (*(uint32_t *)(gen_code_ptr + 12) & ~0x03fffffc) | ((imm + ((long)op_hlt - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    gen_code_ptr += 28;
}
break;

case INDEX_op_hsubpd: {
    long param1, param2;
    extern void op_hsubpd();
    memcpy(gen_code_ptr, (void *)((char *)&op_hsubpd+0), 88);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param1 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param2 + 0 + 0x8000) >> 16;
    gen_code_ptr += 88;
}
break;

case INDEX_op_hsubps: {
    long param1, param2;
    extern void op_hsubps();
    memcpy(gen_code_ptr, (void *)((char *)&op_hsubps+0), 120);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param1 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param2 + 0 + 0x8000) >> 16;
    gen_code_ptr += 120;
}
break;

case INDEX_op_idivb_AL_T0: {
    extern void op_idivb_AL_T0();
    extern char raise_exception __attribute__((unused));
    extern char raise_exception __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_idivb_AL_T0+0), 112);
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 60) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 60) = (*(uint32_t *)(gen_code_ptr + 60) & ~0x03fffffc) | ((imm + ((long)op_idivb_AL_T0 - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 36) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 36) = (*(uint32_t *)(gen_code_ptr + 36) & ~0x03fffffc) | ((imm + ((long)op_idivb_AL_T0 - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    gen_code_ptr += 112;
}
break;

case INDEX_op_idivl_EAX_T0: {
    extern void op_idivl_EAX_T0();
    extern char helper_idivl_EAX_T0 __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_idivl_EAX_T0+0), 28);
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 12) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 12) = (*(uint32_t *)(gen_code_ptr + 12) & ~0x03fffffc) | ((imm + ((long)op_idivl_EAX_T0 - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    gen_code_ptr += 28;
}
break;

case INDEX_op_idivw_AX_T0: {
    extern void op_idivw_AX_T0();
    extern char raise_exception __attribute__((unused));
    extern char raise_exception __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_idivw_AX_T0+0), 116);
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 68) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 68) = (*(uint32_t *)(gen_code_ptr + 68) & ~0x03fffffc) | ((imm + ((long)op_idivw_AX_T0 - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 44) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 44) = (*(uint32_t *)(gen_code_ptr + 44) & ~0x03fffffc) | ((imm + ((long)op_idivw_AX_T0 - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    gen_code_ptr += 116;
}
break;

case INDEX_op_imulb_AL_T0: {
    extern void op_imulb_AL_T0();
    memcpy(gen_code_ptr, (void *)((char *)&op_imulb_AL_T0+0), 44);
    gen_code_ptr += 44;
}
break;

case INDEX_op_imull_EAX_T0: {
    extern void op_imull_EAX_T0();
    memcpy(gen_code_ptr, (void *)((char *)&op_imull_EAX_T0+0), 52);
    gen_code_ptr += 52;
}
break;

case INDEX_op_imull_T0_T1: {
    extern void op_imull_T0_T1();
    memcpy(gen_code_ptr, (void *)((char *)&op_imull_T0_T1+0), 48);
    gen_code_ptr += 48;
}
break;

case INDEX_op_imulw_AX_T0: {
    extern void op_imulw_AX_T0();
    memcpy(gen_code_ptr, (void *)((char *)&op_imulw_AX_T0+0), 48);
    gen_code_ptr += 48;
}
break;

case INDEX_op_imulw_T0_T1: {
    extern void op_imulw_T0_T1();
    memcpy(gen_code_ptr, (void *)((char *)&op_imulw_T0_T1+0), 40);
    gen_code_ptr += 40;
}
break;

case INDEX_op_inb_DX_T0: {
    extern void op_inb_DX_T0();
    extern char cpu_inb __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_inb_DX_T0+0), 40);
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 20) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 20) = (*(uint32_t *)(gen_code_ptr + 20) & ~0x03fffffc) | ((imm + ((long)op_inb_DX_T0 - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    gen_code_ptr += 40;
}
break;

case INDEX_op_inb_T0_T1: {
    extern void op_inb_T0_T1();
    extern char cpu_inb __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_inb_T0_T1+0), 40);
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 20) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 20) = (*(uint32_t *)(gen_code_ptr + 20) & ~0x03fffffc) | ((imm + ((long)op_inb_T0_T1 - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    gen_code_ptr += 40;
}
break;

case INDEX_op_incl_T0: {
    extern void op_incl_T0();
    memcpy(gen_code_ptr, (void *)((char *)&op_incl_T0+0), 4);
    gen_code_ptr += 4;
}
break;

case INDEX_op_inl_DX_T0: {
    extern void op_inl_DX_T0();
    extern char cpu_inl __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_inl_DX_T0+0), 40);
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 20) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 20) = (*(uint32_t *)(gen_code_ptr + 20) & ~0x03fffffc) | ((imm + ((long)op_inl_DX_T0 - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    gen_code_ptr += 40;
}
break;

case INDEX_op_inl_T0_T1: {
    extern void op_inl_T0_T1();
    extern char cpu_inl __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_inl_T0_T1+0), 40);
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 20) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 20) = (*(uint32_t *)(gen_code_ptr + 20) & ~0x03fffffc) | ((imm + ((long)op_inl_T0_T1 - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    gen_code_ptr += 40;
}
break;

case INDEX_op_into: {
    long param1;
    extern void op_into();
    extern char raise_interrupt __attribute__((unused));
    extern char cc_table __attribute__((unused));
    extern char cc_table __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_into+0), 84);
    param1 = *opparam_ptr++;
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 68) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 68) = (*(uint32_t *)(gen_code_ptr + 68) & ~0x03fffffc) | ((imm + ((long)op_into - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    *(uint16_t *)(gen_code_ptr + 56 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 48 + 2) = (param1 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 20 + 2) = ((long)(&cc_table) + 336);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = ((long)(&cc_table) + 336 + 0x8000) >> 16;
    gen_code_ptr += 84;
}
break;

case INDEX_op_invlpg_A0: {
    extern void op_invlpg_A0();
    extern char helper_invlpg __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_invlpg_A0+0), 32);
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 16) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 16) = (*(uint32_t *)(gen_code_ptr + 16) & ~0x03fffffc) | ((imm + ((long)op_invlpg_A0 - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    gen_code_ptr += 32;
}
break;

case INDEX_op_invlpga: {
    extern void op_invlpga();
    extern char helper_invlpga __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_invlpga+0), 28);
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 12) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 12) = (*(uint32_t *)(gen_code_ptr + 12) & ~0x03fffffc) | ((imm + ((long)op_invlpga - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    gen_code_ptr += 28;
}
break;

case INDEX_op_inw_DX_T0: {
    extern void op_inw_DX_T0();
    extern char cpu_inw __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_inw_DX_T0+0), 40);
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 20) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 20) = (*(uint32_t *)(gen_code_ptr + 20) & ~0x03fffffc) | ((imm + ((long)op_inw_DX_T0 - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    gen_code_ptr += 40;
}
break;

case INDEX_op_inw_T0_T1: {
    extern void op_inw_T0_T1();
    extern char cpu_inw __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_inw_T0_T1+0), 40);
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 20) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 20) = (*(uint32_t *)(gen_code_ptr + 20) & ~0x03fffffc) | ((imm + ((long)op_inw_T0_T1 - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    gen_code_ptr += 40;
}
break;

case INDEX_op_iret_protected: {
    long param1, param2;
    extern void op_iret_protected();
    extern char helper_iret_protected __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_iret_protected+0), 44);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 28) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 28) = (*(uint32_t *)(gen_code_ptr + 28) & ~0x03fffffc) | ((imm + ((long)op_iret_protected - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    *(uint16_t *)(gen_code_ptr + 24 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 16 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 44;
}
break;

case INDEX_op_iret_real: {
    long param1;
    extern void op_iret_real();
    extern char helper_iret_real __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_iret_real+0), 36);
    param1 = *opparam_ptr++;
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 20) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 20) = (*(uint32_t *)(gen_code_ptr + 20) & ~0x03fffffc) | ((imm + ((long)op_iret_real - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 36;
}
break;

case INDEX_op_jb_subb: {
    long param1;
    extern void op_jb_subb();
    memcpy(gen_code_ptr, (void *)((char *)&op_jb_subb+0), 32);
    param1 = *opparam_ptr++;
    *(uint32_t *)(gen_code_ptr + 28) = (*(uint32_t *)(gen_code_ptr + 28) & ~0x03fffffc) | (((long)gen_labels[param1] - (long)gen_code_ptr - 28) & 0x03fffffc);
    gen_code_ptr += 32;
}
break;

case INDEX_op_jb_subl: {
    long param1;
    extern void op_jb_subl();
    memcpy(gen_code_ptr, (void *)((char *)&op_jb_subl+0), 24);
    param1 = *opparam_ptr++;
    *(uint32_t *)(gen_code_ptr + 20) = (*(uint32_t *)(gen_code_ptr + 20) & ~0x03fffffc) | (((long)gen_labels[param1] - (long)gen_code_ptr - 20) & 0x03fffffc);
    gen_code_ptr += 24;
}
break;

case INDEX_op_jb_subw: {
    long param1;
    extern void op_jb_subw();
    memcpy(gen_code_ptr, (void *)((char *)&op_jb_subw+0), 32);
    param1 = *opparam_ptr++;
    *(uint32_t *)(gen_code_ptr + 28) = (*(uint32_t *)(gen_code_ptr + 28) & ~0x03fffffc) | (((long)gen_labels[param1] - (long)gen_code_ptr - 28) & 0x03fffffc);
    gen_code_ptr += 32;
}
break;

case INDEX_op_jbe_subb: {
    long param1;
    extern void op_jbe_subb();
    memcpy(gen_code_ptr, (void *)((char *)&op_jbe_subb+0), 32);
    param1 = *opparam_ptr++;
    *(uint32_t *)(gen_code_ptr + 28) = (*(uint32_t *)(gen_code_ptr + 28) & ~0x03fffffc) | (((long)gen_labels[param1] - (long)gen_code_ptr - 28) & 0x03fffffc);
    gen_code_ptr += 32;
}
break;

case INDEX_op_jbe_subl: {
    long param1;
    extern void op_jbe_subl();
    memcpy(gen_code_ptr, (void *)((char *)&op_jbe_subl+0), 24);
    param1 = *opparam_ptr++;
    *(uint32_t *)(gen_code_ptr + 20) = (*(uint32_t *)(gen_code_ptr + 20) & ~0x03fffffc) | (((long)gen_labels[param1] - (long)gen_code_ptr - 20) & 0x03fffffc);
    gen_code_ptr += 24;
}
break;

case INDEX_op_jbe_subw: {
    long param1;
    extern void op_jbe_subw();
    memcpy(gen_code_ptr, (void *)((char *)&op_jbe_subw+0), 32);
    param1 = *opparam_ptr++;
    *(uint32_t *)(gen_code_ptr + 28) = (*(uint32_t *)(gen_code_ptr + 28) & ~0x03fffffc) | (((long)gen_labels[param1] - (long)gen_code_ptr - 28) & 0x03fffffc);
    gen_code_ptr += 32;
}
break;

case INDEX_op_jl_subb: {
    long param1;
    extern void op_jl_subb();
    memcpy(gen_code_ptr, (void *)((char *)&op_jl_subb+0), 32);
    param1 = *opparam_ptr++;
    *(uint32_t *)(gen_code_ptr + 28) = (*(uint32_t *)(gen_code_ptr + 28) & ~0x03fffffc) | (((long)gen_labels[param1] - (long)gen_code_ptr - 28) & 0x03fffffc);
    gen_code_ptr += 32;
}
break;

case INDEX_op_jl_subl: {
    long param1;
    extern void op_jl_subl();
    memcpy(gen_code_ptr, (void *)((char *)&op_jl_subl+0), 24);
    param1 = *opparam_ptr++;
    *(uint32_t *)(gen_code_ptr + 20) = (*(uint32_t *)(gen_code_ptr + 20) & ~0x03fffffc) | (((long)gen_labels[param1] - (long)gen_code_ptr - 20) & 0x03fffffc);
    gen_code_ptr += 24;
}
break;

case INDEX_op_jl_subw: {
    long param1;
    extern void op_jl_subw();
    memcpy(gen_code_ptr, (void *)((char *)&op_jl_subw+0), 32);
    param1 = *opparam_ptr++;
    *(uint32_t *)(gen_code_ptr + 28) = (*(uint32_t *)(gen_code_ptr + 28) & ~0x03fffffc) | (((long)gen_labels[param1] - (long)gen_code_ptr - 28) & 0x03fffffc);
    gen_code_ptr += 32;
}
break;

case INDEX_op_jle_subb: {
    long param1;
    extern void op_jle_subb();
    memcpy(gen_code_ptr, (void *)((char *)&op_jle_subb+0), 32);
    param1 = *opparam_ptr++;
    *(uint32_t *)(gen_code_ptr + 28) = (*(uint32_t *)(gen_code_ptr + 28) & ~0x03fffffc) | (((long)gen_labels[param1] - (long)gen_code_ptr - 28) & 0x03fffffc);
    gen_code_ptr += 32;
}
break;

case INDEX_op_jle_subl: {
    long param1;
    extern void op_jle_subl();
    memcpy(gen_code_ptr, (void *)((char *)&op_jle_subl+0), 24);
    param1 = *opparam_ptr++;
    *(uint32_t *)(gen_code_ptr + 20) = (*(uint32_t *)(gen_code_ptr + 20) & ~0x03fffffc) | (((long)gen_labels[param1] - (long)gen_code_ptr - 20) & 0x03fffffc);
    gen_code_ptr += 24;
}
break;

case INDEX_op_jle_subw: {
    long param1;
    extern void op_jle_subw();
    memcpy(gen_code_ptr, (void *)((char *)&op_jle_subw+0), 32);
    param1 = *opparam_ptr++;
    *(uint32_t *)(gen_code_ptr + 28) = (*(uint32_t *)(gen_code_ptr + 28) & ~0x03fffffc) | (((long)gen_labels[param1] - (long)gen_code_ptr - 28) & 0x03fffffc);
    gen_code_ptr += 32;
}
break;

case INDEX_op_jmp_T0: {
    extern void op_jmp_T0();
    memcpy(gen_code_ptr, (void *)((char *)&op_jmp_T0+0), 4);
    gen_code_ptr += 4;
}
break;

case INDEX_op_jmp_label: {
    long param1;
    extern void op_jmp_label();
    memcpy(gen_code_ptr, (void *)((char *)&op_jmp_label+0), 4);
    param1 = *opparam_ptr++;
    *(uint32_t *)(gen_code_ptr + 0) = (*(uint32_t *)(gen_code_ptr + 0) & ~0x03fffffc) | (((long)gen_labels[param1] - (long)gen_code_ptr - 0) & 0x03fffffc);
    gen_code_ptr += 4;
}
break;

case INDEX_op_jnz_T0_label: {
    long param1;
    extern void op_jnz_T0_label();
    memcpy(gen_code_ptr, (void *)((char *)&op_jnz_T0_label+0), 12);
    param1 = *opparam_ptr++;
    *(uint32_t *)(gen_code_ptr + 8) = (*(uint32_t *)(gen_code_ptr + 8) & ~0x03fffffc) | (((long)gen_labels[param1] - (long)gen_code_ptr - 8) & 0x03fffffc);
    gen_code_ptr += 12;
}
break;

case INDEX_op_jnz_ecxl: {
    long param1;
    extern void op_jnz_ecxl();
    memcpy(gen_code_ptr, (void *)((char *)&op_jnz_ecxl+0), 12);
    param1 = *opparam_ptr++;
    *(uint32_t *)(gen_code_ptr + 8) = (*(uint32_t *)(gen_code_ptr + 8) & ~0x03fffffc) | (((long)gen_labels[param1] - (long)gen_code_ptr - 8) & 0x03fffffc);
    gen_code_ptr += 12;
}
break;

case INDEX_op_jnz_ecxw: {
    long param1;
    extern void op_jnz_ecxw();
    memcpy(gen_code_ptr, (void *)((char *)&op_jnz_ecxw+0), 16);
    param1 = *opparam_ptr++;
    *(uint32_t *)(gen_code_ptr + 12) = (*(uint32_t *)(gen_code_ptr + 12) & ~0x03fffffc) | (((long)gen_labels[param1] - (long)gen_code_ptr - 12) & 0x03fffffc);
    gen_code_ptr += 16;
}
break;

case INDEX_op_jnz_subb: {
    long param1;
    extern void op_jnz_subb();
    memcpy(gen_code_ptr, (void *)((char *)&op_jnz_subb+0), 16);
    param1 = *opparam_ptr++;
    *(uint32_t *)(gen_code_ptr + 12) = (*(uint32_t *)(gen_code_ptr + 12) & ~0x03fffffc) | (((long)gen_labels[param1] - (long)gen_code_ptr - 12) & 0x03fffffc);
    gen_code_ptr += 16;
}
break;

case INDEX_op_jnz_subl: {
    long param1;
    extern void op_jnz_subl();
    memcpy(gen_code_ptr, (void *)((char *)&op_jnz_subl+0), 16);
    param1 = *opparam_ptr++;
    *(uint32_t *)(gen_code_ptr + 12) = (*(uint32_t *)(gen_code_ptr + 12) & ~0x03fffffc) | (((long)gen_labels[param1] - (long)gen_code_ptr - 12) & 0x03fffffc);
    gen_code_ptr += 16;
}
break;

case INDEX_op_jnz_subw: {
    long param1;
    extern void op_jnz_subw();
    memcpy(gen_code_ptr, (void *)((char *)&op_jnz_subw+0), 16);
    param1 = *opparam_ptr++;
    *(uint32_t *)(gen_code_ptr + 12) = (*(uint32_t *)(gen_code_ptr + 12) & ~0x03fffffc) | (((long)gen_labels[param1] - (long)gen_code_ptr - 12) & 0x03fffffc);
    gen_code_ptr += 16;
}
break;

case INDEX_op_js_subb: {
    long param1;
    extern void op_js_subb();
    memcpy(gen_code_ptr, (void *)((char *)&op_js_subb+0), 16);
    param1 = *opparam_ptr++;
    *(uint32_t *)(gen_code_ptr + 12) = (*(uint32_t *)(gen_code_ptr + 12) & ~0x03fffffc) | (((long)gen_labels[param1] - (long)gen_code_ptr - 12) & 0x03fffffc);
    gen_code_ptr += 16;
}
break;

case INDEX_op_js_subl: {
    long param1;
    extern void op_js_subl();
    memcpy(gen_code_ptr, (void *)((char *)&op_js_subl+0), 16);
    param1 = *opparam_ptr++;
    *(uint32_t *)(gen_code_ptr + 12) = (*(uint32_t *)(gen_code_ptr + 12) & ~0x03fffffc) | (((long)gen_labels[param1] - (long)gen_code_ptr - 12) & 0x03fffffc);
    gen_code_ptr += 16;
}
break;

case INDEX_op_js_subw: {
    long param1;
    extern void op_js_subw();
    memcpy(gen_code_ptr, (void *)((char *)&op_js_subw+0), 16);
    param1 = *opparam_ptr++;
    *(uint32_t *)(gen_code_ptr + 12) = (*(uint32_t *)(gen_code_ptr + 12) & ~0x03fffffc) | (((long)gen_labels[param1] - (long)gen_code_ptr - 12) & 0x03fffffc);
    gen_code_ptr += 16;
}
break;

case INDEX_op_jz_T0_label: {
    long param1;
    extern void op_jz_T0_label();
    memcpy(gen_code_ptr, (void *)((char *)&op_jz_T0_label+0), 12);
    param1 = *opparam_ptr++;
    *(uint32_t *)(gen_code_ptr + 8) = (*(uint32_t *)(gen_code_ptr + 8) & ~0x03fffffc) | (((long)gen_labels[param1] - (long)gen_code_ptr - 8) & 0x03fffffc);
    gen_code_ptr += 12;
}
break;

case INDEX_op_jz_ecxl: {
    long param1;
    extern void op_jz_ecxl();
    memcpy(gen_code_ptr, (void *)((char *)&op_jz_ecxl+0), 12);
    param1 = *opparam_ptr++;
    *(uint32_t *)(gen_code_ptr + 8) = (*(uint32_t *)(gen_code_ptr + 8) & ~0x03fffffc) | (((long)gen_labels[param1] - (long)gen_code_ptr - 8) & 0x03fffffc);
    gen_code_ptr += 12;
}
break;

case INDEX_op_jz_ecxw: {
    long param1;
    extern void op_jz_ecxw();
    memcpy(gen_code_ptr, (void *)((char *)&op_jz_ecxw+0), 16);
    param1 = *opparam_ptr++;
    *(uint32_t *)(gen_code_ptr + 12) = (*(uint32_t *)(gen_code_ptr + 12) & ~0x03fffffc) | (((long)gen_labels[param1] - (long)gen_code_ptr - 12) & 0x03fffffc);
    gen_code_ptr += 16;
}
break;

case INDEX_op_jz_subb: {
    long param1;
    extern void op_jz_subb();
    memcpy(gen_code_ptr, (void *)((char *)&op_jz_subb+0), 16);
    param1 = *opparam_ptr++;
    *(uint32_t *)(gen_code_ptr + 12) = (*(uint32_t *)(gen_code_ptr + 12) & ~0x03fffffc) | (((long)gen_labels[param1] - (long)gen_code_ptr - 12) & 0x03fffffc);
    gen_code_ptr += 16;
}
break;

case INDEX_op_jz_subl: {
    long param1;
    extern void op_jz_subl();
    memcpy(gen_code_ptr, (void *)((char *)&op_jz_subl+0), 16);
    param1 = *opparam_ptr++;
    *(uint32_t *)(gen_code_ptr + 12) = (*(uint32_t *)(gen_code_ptr + 12) & ~0x03fffffc) | (((long)gen_labels[param1] - (long)gen_code_ptr - 12) & 0x03fffffc);
    gen_code_ptr += 16;
}
break;

case INDEX_op_jz_subw: {
    long param1;
    extern void op_jz_subw();
    memcpy(gen_code_ptr, (void *)((char *)&op_jz_subw+0), 16);
    param1 = *opparam_ptr++;
    *(uint32_t *)(gen_code_ptr + 12) = (*(uint32_t *)(gen_code_ptr + 12) & ~0x03fffffc) | (((long)gen_labels[param1] - (long)gen_code_ptr - 12) & 0x03fffffc);
    gen_code_ptr += 16;
}
break;

case INDEX_op_lar: {
    extern void op_lar();
    extern char helper_lar __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_lar+0), 28);
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 12) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 12) = (*(uint32_t *)(gen_code_ptr + 12) & ~0x03fffffc) | ((imm + ((long)op_lar - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    gen_code_ptr += 28;
}
break;

case INDEX_op_lcall_protected_T0_T1: {
    long param1, param2;
    extern void op_lcall_protected_T0_T1();
    extern char helper_lcall_protected_T0_T1 __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_lcall_protected_T0_T1+0), 44);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 28) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 28) = (*(uint32_t *)(gen_code_ptr + 28) & ~0x03fffffc) | ((imm + ((long)op_lcall_protected_T0_T1 - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    *(uint16_t *)(gen_code_ptr + 24 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 16 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 44;
}
break;

case INDEX_op_lcall_real_T0_T1: {
    long param1, param2;
    extern void op_lcall_real_T0_T1();
    extern char helper_lcall_real_T0_T1 __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_lcall_real_T0_T1+0), 44);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 28) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 28) = (*(uint32_t *)(gen_code_ptr + 28) & ~0x03fffffc) | ((imm + ((long)op_lcall_real_T0_T1 - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    *(uint16_t *)(gen_code_ptr + 24 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 16 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 44;
}
break;

case INDEX_op_ldl_raw_T0_A0: {
    extern void op_ldl_raw_T0_A0();
    memcpy(gen_code_ptr, (void *)((char *)&op_ldl_raw_T0_A0+0), 8);
    gen_code_ptr += 8;
}
break;

case INDEX_op_ldl_raw_T1_A0: {
    extern void op_ldl_raw_T1_A0();
    memcpy(gen_code_ptr, (void *)((char *)&op_ldl_raw_T1_A0+0), 8);
    gen_code_ptr += 8;
}
break;

case INDEX_op_ldo_raw_env_A0: {
    long param1;
    extern void op_ldo_raw_env_A0();
    memcpy(gen_code_ptr, (void *)((char *)&op_ldo_raw_env_A0+0), 96);
    param1 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 96;
}
break;

case INDEX_op_ldq_raw_env_A0: {
    long param1;
    extern void op_ldq_raw_env_A0();
    memcpy(gen_code_ptr, (void *)((char *)&op_ldq_raw_env_A0+0), 56);
    param1 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 56;
}
break;

case INDEX_op_ldsb_raw_T0_A0: {
    extern void op_ldsb_raw_T0_A0();
    memcpy(gen_code_ptr, (void *)((char *)&op_ldsb_raw_T0_A0+0), 8);
    gen_code_ptr += 8;
}
break;

case INDEX_op_ldsb_raw_T1_A0: {
    extern void op_ldsb_raw_T1_A0();
    memcpy(gen_code_ptr, (void *)((char *)&op_ldsb_raw_T1_A0+0), 8);
    gen_code_ptr += 8;
}
break;

case INDEX_op_ldsw_raw_T0_A0: {
    extern void op_ldsw_raw_T0_A0();
    memcpy(gen_code_ptr, (void *)((char *)&op_ldsw_raw_T0_A0+0), 8);
    gen_code_ptr += 8;
}
break;

case INDEX_op_ldsw_raw_T1_A0: {
    extern void op_ldsw_raw_T1_A0();
    memcpy(gen_code_ptr, (void *)((char *)&op_ldsw_raw_T1_A0+0), 8);
    gen_code_ptr += 8;
}
break;

case INDEX_op_ldub_raw_T0_A0: {
    extern void op_ldub_raw_T0_A0();
    memcpy(gen_code_ptr, (void *)((char *)&op_ldub_raw_T0_A0+0), 4);
    gen_code_ptr += 4;
}
break;

case INDEX_op_ldub_raw_T1_A0: {
    extern void op_ldub_raw_T1_A0();
    memcpy(gen_code_ptr, (void *)((char *)&op_ldub_raw_T1_A0+0), 4);
    gen_code_ptr += 4;
}
break;

case INDEX_op_lduw_raw_T0_A0: {
    extern void op_lduw_raw_T0_A0();
    memcpy(gen_code_ptr, (void *)((char *)&op_lduw_raw_T0_A0+0), 8);
    gen_code_ptr += 8;
}
break;

case INDEX_op_lduw_raw_T1_A0: {
    extern void op_lduw_raw_T1_A0();
    memcpy(gen_code_ptr, (void *)((char *)&op_lduw_raw_T1_A0+0), 8);
    gen_code_ptr += 8;
}
break;

case INDEX_op_ljmp_protected_T0_T1: {
    long param1;
    extern void op_ljmp_protected_T0_T1();
    extern char helper_ljmp_protected_T0_T1 __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_ljmp_protected_T0_T1+0), 36);
    param1 = *opparam_ptr++;
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 20) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 20) = (*(uint32_t *)(gen_code_ptr + 20) & ~0x03fffffc) | ((imm + ((long)op_ljmp_protected_T0_T1 - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 36;
}
break;

case INDEX_op_lldt_T0: {
    extern void op_lldt_T0();
    extern char helper_lldt_T0 __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_lldt_T0+0), 28);
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 12) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 12) = (*(uint32_t *)(gen_code_ptr + 12) & ~0x03fffffc) | ((imm + ((long)op_lldt_T0 - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    gen_code_ptr += 28;
}
break;

case INDEX_op_lmsw_T0: {
    extern void op_lmsw_T0();
    extern char helper_movl_crN_T0 __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_lmsw_T0+0), 48);
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 32) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 32) = (*(uint32_t *)(gen_code_ptr + 32) & ~0x03fffffc) | ((imm + ((long)op_lmsw_T0 - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    gen_code_ptr += 48;
}
break;

case INDEX_op_lock: {
    extern void op_lock();
    extern char cpu_lock __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_lock+0), 28);
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 12) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 12) = (*(uint32_t *)(gen_code_ptr + 12) & ~0x03fffffc) | ((imm + ((long)op_lock - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    gen_code_ptr += 28;
}
break;

case INDEX_op_loopnzl: {
    long param1;
    extern void op_loopnzl();
    memcpy(gen_code_ptr, (void *)((char *)&op_loopnzl+0), 20);
    param1 = *opparam_ptr++;
    *(uint32_t *)(gen_code_ptr + 16) = (*(uint32_t *)(gen_code_ptr + 16) & ~0x03fffffc) | (((long)gen_labels[param1] - (long)gen_code_ptr - 16) & 0x03fffffc);
    gen_code_ptr += 20;
}
break;

case INDEX_op_loopnzw: {
    long param1;
    extern void op_loopnzw();
    memcpy(gen_code_ptr, (void *)((char *)&op_loopnzw+0), 24);
    param1 = *opparam_ptr++;
    *(uint32_t *)(gen_code_ptr + 20) = (*(uint32_t *)(gen_code_ptr + 20) & ~0x03fffffc) | (((long)gen_labels[param1] - (long)gen_code_ptr - 20) & 0x03fffffc);
    gen_code_ptr += 24;
}
break;

case INDEX_op_loopzl: {
    long param1;
    extern void op_loopzl();
    memcpy(gen_code_ptr, (void *)((char *)&op_loopzl+0), 20);
    param1 = *opparam_ptr++;
    *(uint32_t *)(gen_code_ptr + 16) = (*(uint32_t *)(gen_code_ptr + 16) & ~0x03fffffc) | (((long)gen_labels[param1] - (long)gen_code_ptr - 16) & 0x03fffffc);
    gen_code_ptr += 20;
}
break;

case INDEX_op_loopzw: {
    long param1;
    extern void op_loopzw();
    memcpy(gen_code_ptr, (void *)((char *)&op_loopzw+0), 24);
    param1 = *opparam_ptr++;
    *(uint32_t *)(gen_code_ptr + 20) = (*(uint32_t *)(gen_code_ptr + 20) & ~0x03fffffc) | (((long)gen_labels[param1] - (long)gen_code_ptr - 20) & 0x03fffffc);
    gen_code_ptr += 24;
}
break;

case INDEX_op_lret_protected: {
    long param1, param2;
    extern void op_lret_protected();
    extern char helper_lret_protected __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_lret_protected+0), 44);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 28) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 28) = (*(uint32_t *)(gen_code_ptr + 28) & ~0x03fffffc) | ((imm + ((long)op_lret_protected - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    *(uint16_t *)(gen_code_ptr + 24 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 16 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 44;
}
break;

case INDEX_op_lsl: {
    extern void op_lsl();
    extern char helper_lsl __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_lsl+0), 28);
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 12) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 12) = (*(uint32_t *)(gen_code_ptr + 12) & ~0x03fffffc) | ((imm + ((long)op_lsl - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    gen_code_ptr += 28;
}
break;

case INDEX_op_ltr_T0: {
    extern void op_ltr_T0();
    extern char helper_ltr_T0 __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_ltr_T0+0), 28);
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 12) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 12) = (*(uint32_t *)(gen_code_ptr + 12) & ~0x03fffffc) | ((imm + ((long)op_ltr_T0 - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    gen_code_ptr += 28;
}
break;

case INDEX_op_maskmov_mmx: {
    long param1, param2;
    extern void op_maskmov_mmx();
    memcpy(gen_code_ptr, (void *)((char *)&op_maskmov_mmx+0), 76);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 16 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 76;
}
break;

case INDEX_op_maskmov_xmm: {
    long param1, param2;
    extern void op_maskmov_xmm();
    memcpy(gen_code_ptr, (void *)((char *)&op_maskmov_xmm+0), 76);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 16 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 76;
}
break;

case INDEX_op_maxpd: {
    long param1, param2;
    extern void op_maxpd();
    memcpy(gen_code_ptr, (void *)((char *)&op_maxpd+0), 80);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 80;
}
break;

case INDEX_op_maxps: {
    long param1, param2;
    extern void op_maxps();
    memcpy(gen_code_ptr, (void *)((char *)&op_maxps+0), 144);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 144;
}
break;

case INDEX_op_maxsd: {
    long param1, param2;
    extern void op_maxsd();
    memcpy(gen_code_ptr, (void *)((char *)&op_maxsd+0), 48);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 48;
}
break;

case INDEX_op_maxss: {
    long param1, param2;
    extern void op_maxss();
    memcpy(gen_code_ptr, (void *)((char *)&op_maxss+0), 48);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 48;
}
break;

case INDEX_op_minpd: {
    long param1, param2;
    extern void op_minpd();
    memcpy(gen_code_ptr, (void *)((char *)&op_minpd+0), 80);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 80;
}
break;

case INDEX_op_minps: {
    long param1, param2;
    extern void op_minps();
    memcpy(gen_code_ptr, (void *)((char *)&op_minps+0), 144);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 144;
}
break;

case INDEX_op_minsd: {
    long param1, param2;
    extern void op_minsd();
    memcpy(gen_code_ptr, (void *)((char *)&op_minsd+0), 48);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 48;
}
break;

case INDEX_op_minss: {
    long param1, param2;
    extern void op_minss();
    memcpy(gen_code_ptr, (void *)((char *)&op_minss+0), 48);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 48;
}
break;

case INDEX_op_monitor: {
    extern void op_monitor();
    extern char helper_monitor __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_monitor+0), 28);
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 12) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 12) = (*(uint32_t *)(gen_code_ptr + 12) & ~0x03fffffc) | ((imm + ((long)op_monitor - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    gen_code_ptr += 28;
}
break;

case INDEX_op_mov_T0_cc: {
    extern void op_mov_T0_cc();
    extern char cc_table __attribute__((unused));
    extern char cc_table __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_mov_T0_cc+0), 56);
    *(uint16_t *)(gen_code_ptr + 20 + 2) = ((long)(&cc_table) + 336);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = ((long)(&cc_table) + 336 + 0x8000) >> 16;
    gen_code_ptr += 56;
}
break;

case INDEX_op_movb_EAX_T0: {
    extern void op_movb_EAX_T0();
    memcpy(gen_code_ptr, (void *)((char *)&op_movb_EAX_T0+0), 8);
    gen_code_ptr += 8;
}
break;

case INDEX_op_movb_EAX_T1: {
    extern void op_movb_EAX_T1();
    memcpy(gen_code_ptr, (void *)((char *)&op_movb_EAX_T1+0), 8);
    gen_code_ptr += 8;
}
break;

case INDEX_op_movb_EBP_T0: {
    extern void op_movb_EBP_T0();
    memcpy(gen_code_ptr, (void *)((char *)&op_movb_EBP_T0+0), 8);
    gen_code_ptr += 8;
}
break;

case INDEX_op_movb_EBP_T1: {
    extern void op_movb_EBP_T1();
    memcpy(gen_code_ptr, (void *)((char *)&op_movb_EBP_T1+0), 8);
    gen_code_ptr += 8;
}
break;

case INDEX_op_movb_EBX_T0: {
    extern void op_movb_EBX_T0();
    memcpy(gen_code_ptr, (void *)((char *)&op_movb_EBX_T0+0), 8);
    gen_code_ptr += 8;
}
break;

case INDEX_op_movb_EBX_T1: {
    extern void op_movb_EBX_T1();
    memcpy(gen_code_ptr, (void *)((char *)&op_movb_EBX_T1+0), 8);
    gen_code_ptr += 8;
}
break;

case INDEX_op_movb_ECX_T0: {
    extern void op_movb_ECX_T0();
    memcpy(gen_code_ptr, (void *)((char *)&op_movb_ECX_T0+0), 8);
    gen_code_ptr += 8;
}
break;

case INDEX_op_movb_ECX_T1: {
    extern void op_movb_ECX_T1();
    memcpy(gen_code_ptr, (void *)((char *)&op_movb_ECX_T1+0), 8);
    gen_code_ptr += 8;
}
break;

case INDEX_op_movb_EDI_T0: {
    extern void op_movb_EDI_T0();
    memcpy(gen_code_ptr, (void *)((char *)&op_movb_EDI_T0+0), 8);
    gen_code_ptr += 8;
}
break;

case INDEX_op_movb_EDI_T1: {
    extern void op_movb_EDI_T1();
    memcpy(gen_code_ptr, (void *)((char *)&op_movb_EDI_T1+0), 8);
    gen_code_ptr += 8;
}
break;

case INDEX_op_movb_EDX_T0: {
    extern void op_movb_EDX_T0();
    memcpy(gen_code_ptr, (void *)((char *)&op_movb_EDX_T0+0), 8);
    gen_code_ptr += 8;
}
break;

case INDEX_op_movb_EDX_T1: {
    extern void op_movb_EDX_T1();
    memcpy(gen_code_ptr, (void *)((char *)&op_movb_EDX_T1+0), 8);
    gen_code_ptr += 8;
}
break;

case INDEX_op_movb_ESI_T0: {
    extern void op_movb_ESI_T0();
    memcpy(gen_code_ptr, (void *)((char *)&op_movb_ESI_T0+0), 8);
    gen_code_ptr += 8;
}
break;

case INDEX_op_movb_ESI_T1: {
    extern void op_movb_ESI_T1();
    memcpy(gen_code_ptr, (void *)((char *)&op_movb_ESI_T1+0), 8);
    gen_code_ptr += 8;
}
break;

case INDEX_op_movb_ESP_T0: {
    extern void op_movb_ESP_T0();
    memcpy(gen_code_ptr, (void *)((char *)&op_movb_ESP_T0+0), 8);
    gen_code_ptr += 8;
}
break;

case INDEX_op_movb_ESP_T1: {
    extern void op_movb_ESP_T1();
    memcpy(gen_code_ptr, (void *)((char *)&op_movb_ESP_T1+0), 8);
    gen_code_ptr += 8;
}
break;

case INDEX_op_movb_eflags_T0: {
    extern void op_movb_eflags_T0();
    extern char cc_table __attribute__((unused));
    extern char cc_table __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_movb_eflags_T0+0), 68);
    *(uint16_t *)(gen_code_ptr + 20 + 2) = ((long)(&cc_table) + 336);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = ((long)(&cc_table) + 336 + 0x8000) >> 16;
    gen_code_ptr += 68;
}
break;

case INDEX_op_movh_EAX_T0: {
    extern void op_movh_EAX_T0();
    memcpy(gen_code_ptr, (void *)((char *)&op_movh_EAX_T0+0), 8);
    gen_code_ptr += 8;
}
break;

case INDEX_op_movh_EAX_T1: {
    extern void op_movh_EAX_T1();
    memcpy(gen_code_ptr, (void *)((char *)&op_movh_EAX_T1+0), 8);
    gen_code_ptr += 8;
}
break;

case INDEX_op_movh_EBP_T0: {
    extern void op_movh_EBP_T0();
    memcpy(gen_code_ptr, (void *)((char *)&op_movh_EBP_T0+0), 8);
    gen_code_ptr += 8;
}
break;

case INDEX_op_movh_EBP_T1: {
    extern void op_movh_EBP_T1();
    memcpy(gen_code_ptr, (void *)((char *)&op_movh_EBP_T1+0), 8);
    gen_code_ptr += 8;
}
break;

case INDEX_op_movh_EBX_T0: {
    extern void op_movh_EBX_T0();
    memcpy(gen_code_ptr, (void *)((char *)&op_movh_EBX_T0+0), 8);
    gen_code_ptr += 8;
}
break;

case INDEX_op_movh_EBX_T1: {
    extern void op_movh_EBX_T1();
    memcpy(gen_code_ptr, (void *)((char *)&op_movh_EBX_T1+0), 8);
    gen_code_ptr += 8;
}
break;

case INDEX_op_movh_ECX_T0: {
    extern void op_movh_ECX_T0();
    memcpy(gen_code_ptr, (void *)((char *)&op_movh_ECX_T0+0), 8);
    gen_code_ptr += 8;
}
break;

case INDEX_op_movh_ECX_T1: {
    extern void op_movh_ECX_T1();
    memcpy(gen_code_ptr, (void *)((char *)&op_movh_ECX_T1+0), 8);
    gen_code_ptr += 8;
}
break;

case INDEX_op_movh_EDI_T0: {
    extern void op_movh_EDI_T0();
    memcpy(gen_code_ptr, (void *)((char *)&op_movh_EDI_T0+0), 8);
    gen_code_ptr += 8;
}
break;

case INDEX_op_movh_EDI_T1: {
    extern void op_movh_EDI_T1();
    memcpy(gen_code_ptr, (void *)((char *)&op_movh_EDI_T1+0), 8);
    gen_code_ptr += 8;
}
break;

case INDEX_op_movh_EDX_T0: {
    extern void op_movh_EDX_T0();
    memcpy(gen_code_ptr, (void *)((char *)&op_movh_EDX_T0+0), 8);
    gen_code_ptr += 8;
}
break;

case INDEX_op_movh_EDX_T1: {
    extern void op_movh_EDX_T1();
    memcpy(gen_code_ptr, (void *)((char *)&op_movh_EDX_T1+0), 8);
    gen_code_ptr += 8;
}
break;

case INDEX_op_movh_ESI_T0: {
    extern void op_movh_ESI_T0();
    memcpy(gen_code_ptr, (void *)((char *)&op_movh_ESI_T0+0), 8);
    gen_code_ptr += 8;
}
break;

case INDEX_op_movh_ESI_T1: {
    extern void op_movh_ESI_T1();
    memcpy(gen_code_ptr, (void *)((char *)&op_movh_ESI_T1+0), 8);
    gen_code_ptr += 8;
}
break;

case INDEX_op_movh_ESP_T0: {
    extern void op_movh_ESP_T0();
    memcpy(gen_code_ptr, (void *)((char *)&op_movh_ESP_T0+0), 8);
    gen_code_ptr += 8;
}
break;

case INDEX_op_movh_ESP_T1: {
    extern void op_movh_ESP_T1();
    memcpy(gen_code_ptr, (void *)((char *)&op_movh_ESP_T1+0), 8);
    gen_code_ptr += 8;
}
break;

case INDEX_op_movh_T0_EAX: {
    extern void op_movh_T0_EAX();
    memcpy(gen_code_ptr, (void *)((char *)&op_movh_T0_EAX+0), 4);
    gen_code_ptr += 4;
}
break;

case INDEX_op_movh_T0_EBP: {
    extern void op_movh_T0_EBP();
    memcpy(gen_code_ptr, (void *)((char *)&op_movh_T0_EBP+0), 4);
    gen_code_ptr += 4;
}
break;

case INDEX_op_movh_T0_EBX: {
    extern void op_movh_T0_EBX();
    memcpy(gen_code_ptr, (void *)((char *)&op_movh_T0_EBX+0), 4);
    gen_code_ptr += 4;
}
break;

case INDEX_op_movh_T0_ECX: {
    extern void op_movh_T0_ECX();
    memcpy(gen_code_ptr, (void *)((char *)&op_movh_T0_ECX+0), 4);
    gen_code_ptr += 4;
}
break;

case INDEX_op_movh_T0_EDI: {
    extern void op_movh_T0_EDI();
    memcpy(gen_code_ptr, (void *)((char *)&op_movh_T0_EDI+0), 4);
    gen_code_ptr += 4;
}
break;

case INDEX_op_movh_T0_EDX: {
    extern void op_movh_T0_EDX();
    memcpy(gen_code_ptr, (void *)((char *)&op_movh_T0_EDX+0), 4);
    gen_code_ptr += 4;
}
break;

case INDEX_op_movh_T0_ESI: {
    extern void op_movh_T0_ESI();
    memcpy(gen_code_ptr, (void *)((char *)&op_movh_T0_ESI+0), 4);
    gen_code_ptr += 4;
}
break;

case INDEX_op_movh_T0_ESP: {
    extern void op_movh_T0_ESP();
    memcpy(gen_code_ptr, (void *)((char *)&op_movh_T0_ESP+0), 4);
    gen_code_ptr += 4;
}
break;

case INDEX_op_movh_T1_EAX: {
    extern void op_movh_T1_EAX();
    memcpy(gen_code_ptr, (void *)((char *)&op_movh_T1_EAX+0), 4);
    gen_code_ptr += 4;
}
break;

case INDEX_op_movh_T1_EBP: {
    extern void op_movh_T1_EBP();
    memcpy(gen_code_ptr, (void *)((char *)&op_movh_T1_EBP+0), 4);
    gen_code_ptr += 4;
}
break;

case INDEX_op_movh_T1_EBX: {
    extern void op_movh_T1_EBX();
    memcpy(gen_code_ptr, (void *)((char *)&op_movh_T1_EBX+0), 4);
    gen_code_ptr += 4;
}
break;

case INDEX_op_movh_T1_ECX: {
    extern void op_movh_T1_ECX();
    memcpy(gen_code_ptr, (void *)((char *)&op_movh_T1_ECX+0), 4);
    gen_code_ptr += 4;
}
break;

case INDEX_op_movh_T1_EDI: {
    extern void op_movh_T1_EDI();
    memcpy(gen_code_ptr, (void *)((char *)&op_movh_T1_EDI+0), 4);
    gen_code_ptr += 4;
}
break;

case INDEX_op_movh_T1_EDX: {
    extern void op_movh_T1_EDX();
    memcpy(gen_code_ptr, (void *)((char *)&op_movh_T1_EDX+0), 4);
    gen_code_ptr += 4;
}
break;

case INDEX_op_movh_T1_ESI: {
    extern void op_movh_T1_ESI();
    memcpy(gen_code_ptr, (void *)((char *)&op_movh_T1_ESI+0), 4);
    gen_code_ptr += 4;
}
break;

case INDEX_op_movh_T1_ESP: {
    extern void op_movh_T1_ESP();
    memcpy(gen_code_ptr, (void *)((char *)&op_movh_T1_ESP+0), 4);
    gen_code_ptr += 4;
}
break;

case INDEX_op_movl: {
    long param1, param2;
    extern void op_movl();
    memcpy(gen_code_ptr, (void *)((char *)&op_movl+0), 24);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param1 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param2 + 0 + 0x8000) >> 16;
    gen_code_ptr += 24;
}
break;

case INDEX_op_movl_A0_EAX: {
    extern void op_movl_A0_EAX();
    memcpy(gen_code_ptr, (void *)((char *)&op_movl_A0_EAX+0), 4);
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
/* #warning relocation not handled in op_movl_A0_EAX (value 0xffffff, don't use sym, offset 0x0, length 0x2, , type 0x1) */
    gen_code_ptr += 4;
}
break;

case INDEX_op_movl_A0_EBP: {
    extern void op_movl_A0_EBP();
    memcpy(gen_code_ptr, (void *)((char *)&op_movl_A0_EBP+0), 4);
    gen_code_ptr += 4;
}
break;

case INDEX_op_movl_A0_EBX: {
    extern void op_movl_A0_EBX();
    memcpy(gen_code_ptr, (void *)((char *)&op_movl_A0_EBX+0), 4);
    gen_code_ptr += 4;
}
break;

case INDEX_op_movl_A0_ECX: {
    extern void op_movl_A0_ECX();
    memcpy(gen_code_ptr, (void *)((char *)&op_movl_A0_ECX+0), 4);
    gen_code_ptr += 4;
}
break;

case INDEX_op_movl_A0_EDI: {
    extern void op_movl_A0_EDI();
    memcpy(gen_code_ptr, (void *)((char *)&op_movl_A0_EDI+0), 4);
    gen_code_ptr += 4;
}
break;

case INDEX_op_movl_A0_EDX: {
    extern void op_movl_A0_EDX();
    memcpy(gen_code_ptr, (void *)((char *)&op_movl_A0_EDX+0), 4);
    gen_code_ptr += 4;
}
break;

case INDEX_op_movl_A0_ESI: {
    extern void op_movl_A0_ESI();
    memcpy(gen_code_ptr, (void *)((char *)&op_movl_A0_ESI+0), 4);
    gen_code_ptr += 4;
}
break;

case INDEX_op_movl_A0_ESP: {
    extern void op_movl_A0_ESP();
    memcpy(gen_code_ptr, (void *)((char *)&op_movl_A0_ESP+0), 4);
    gen_code_ptr += 4;
}
break;

case INDEX_op_movl_A0_im: {
    long param1;
    extern void op_movl_A0_im();
    memcpy(gen_code_ptr, (void *)((char *)&op_movl_A0_im+0), 8);
    param1 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 8;
}
break;

case INDEX_op_movl_A0_seg: {
    long param1;
    extern void op_movl_A0_seg();
    memcpy(gen_code_ptr, (void *)((char *)&op_movl_A0_seg+0), 12);
    param1 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 12;
}
break;

case INDEX_op_movl_EAX_A0: {
    extern void op_movl_EAX_A0();
    memcpy(gen_code_ptr, (void *)((char *)&op_movl_EAX_A0+0), 4);
    gen_code_ptr += 4;
}
break;

case INDEX_op_movl_EAX_T0: {
    extern void op_movl_EAX_T0();
    memcpy(gen_code_ptr, (void *)((char *)&op_movl_EAX_T0+0), 4);
    gen_code_ptr += 4;
}
break;

case INDEX_op_movl_EAX_T1: {
    extern void op_movl_EAX_T1();
    memcpy(gen_code_ptr, (void *)((char *)&op_movl_EAX_T1+0), 4);
    gen_code_ptr += 4;
}
break;

case INDEX_op_movl_EBP_A0: {
    extern void op_movl_EBP_A0();
    memcpy(gen_code_ptr, (void *)((char *)&op_movl_EBP_A0+0), 4);
    gen_code_ptr += 4;
}
break;

case INDEX_op_movl_EBP_T0: {
    extern void op_movl_EBP_T0();
    memcpy(gen_code_ptr, (void *)((char *)&op_movl_EBP_T0+0), 4);
    gen_code_ptr += 4;
}
break;

case INDEX_op_movl_EBP_T1: {
    extern void op_movl_EBP_T1();
    memcpy(gen_code_ptr, (void *)((char *)&op_movl_EBP_T1+0), 4);
    gen_code_ptr += 4;
}
break;

case INDEX_op_movl_EBX_A0: {
    extern void op_movl_EBX_A0();
    memcpy(gen_code_ptr, (void *)((char *)&op_movl_EBX_A0+0), 4);
    gen_code_ptr += 4;
}
break;

case INDEX_op_movl_EBX_T0: {
    extern void op_movl_EBX_T0();
    memcpy(gen_code_ptr, (void *)((char *)&op_movl_EBX_T0+0), 4);
    gen_code_ptr += 4;
}
break;

case INDEX_op_movl_EBX_T1: {
    extern void op_movl_EBX_T1();
    memcpy(gen_code_ptr, (void *)((char *)&op_movl_EBX_T1+0), 4);
    gen_code_ptr += 4;
}
break;

case INDEX_op_movl_ECX_A0: {
    extern void op_movl_ECX_A0();
    memcpy(gen_code_ptr, (void *)((char *)&op_movl_ECX_A0+0), 4);
    gen_code_ptr += 4;
}
break;

case INDEX_op_movl_ECX_T0: {
    extern void op_movl_ECX_T0();
    memcpy(gen_code_ptr, (void *)((char *)&op_movl_ECX_T0+0), 4);
    gen_code_ptr += 4;
}
break;

case INDEX_op_movl_ECX_T1: {
    extern void op_movl_ECX_T1();
    memcpy(gen_code_ptr, (void *)((char *)&op_movl_ECX_T1+0), 4);
    gen_code_ptr += 4;
}
break;

case INDEX_op_movl_EDI_A0: {
    extern void op_movl_EDI_A0();
    memcpy(gen_code_ptr, (void *)((char *)&op_movl_EDI_A0+0), 4);
    gen_code_ptr += 4;
}
break;

case INDEX_op_movl_EDI_T0: {
    extern void op_movl_EDI_T0();
    memcpy(gen_code_ptr, (void *)((char *)&op_movl_EDI_T0+0), 4);
    gen_code_ptr += 4;
}
break;

case INDEX_op_movl_EDI_T1: {
    extern void op_movl_EDI_T1();
    memcpy(gen_code_ptr, (void *)((char *)&op_movl_EDI_T1+0), 4);
    gen_code_ptr += 4;
}
break;

case INDEX_op_movl_EDX_A0: {
    extern void op_movl_EDX_A0();
    memcpy(gen_code_ptr, (void *)((char *)&op_movl_EDX_A0+0), 4);
    gen_code_ptr += 4;
}
break;

case INDEX_op_movl_EDX_T0: {
    extern void op_movl_EDX_T0();
    memcpy(gen_code_ptr, (void *)((char *)&op_movl_EDX_T0+0), 4);
    gen_code_ptr += 4;
}
break;

case INDEX_op_movl_EDX_T1: {
    extern void op_movl_EDX_T1();
    memcpy(gen_code_ptr, (void *)((char *)&op_movl_EDX_T1+0), 4);
    gen_code_ptr += 4;
}
break;

case INDEX_op_movl_ESI_A0: {
    extern void op_movl_ESI_A0();
    memcpy(gen_code_ptr, (void *)((char *)&op_movl_ESI_A0+0), 4);
    gen_code_ptr += 4;
}
break;

case INDEX_op_movl_ESI_T0: {
    extern void op_movl_ESI_T0();
    memcpy(gen_code_ptr, (void *)((char *)&op_movl_ESI_T0+0), 4);
    gen_code_ptr += 4;
}
break;

case INDEX_op_movl_ESI_T1: {
    extern void op_movl_ESI_T1();
    memcpy(gen_code_ptr, (void *)((char *)&op_movl_ESI_T1+0), 4);
    gen_code_ptr += 4;
}
break;

case INDEX_op_movl_ESP_A0: {
    extern void op_movl_ESP_A0();
    memcpy(gen_code_ptr, (void *)((char *)&op_movl_ESP_A0+0), 4);
    gen_code_ptr += 4;
}
break;

case INDEX_op_movl_ESP_T0: {
    extern void op_movl_ESP_T0();
    memcpy(gen_code_ptr, (void *)((char *)&op_movl_ESP_T0+0), 4);
    gen_code_ptr += 4;
}
break;

case INDEX_op_movl_ESP_T1: {
    extern void op_movl_ESP_T1();
    memcpy(gen_code_ptr, (void *)((char *)&op_movl_ESP_T1+0), 4);
    gen_code_ptr += 4;
}
break;

case INDEX_op_movl_T0_0: {
    extern void op_movl_T0_0();
    memcpy(gen_code_ptr, (void *)((char *)&op_movl_T0_0+0), 4);
    gen_code_ptr += 4;
}
break;

case INDEX_op_movl_T0_Dshiftb: {
    extern void op_movl_T0_Dshiftb();
    memcpy(gen_code_ptr, (void *)((char *)&op_movl_T0_Dshiftb+0), 4);
    gen_code_ptr += 4;
}
break;

case INDEX_op_movl_T0_Dshiftl: {
    extern void op_movl_T0_Dshiftl();
    memcpy(gen_code_ptr, (void *)((char *)&op_movl_T0_Dshiftl+0), 8);
    gen_code_ptr += 8;
}
break;

case INDEX_op_movl_T0_Dshiftw: {
    extern void op_movl_T0_Dshiftw();
    memcpy(gen_code_ptr, (void *)((char *)&op_movl_T0_Dshiftw+0), 8);
    gen_code_ptr += 8;
}
break;

case INDEX_op_movl_T0_EAX: {
    extern void op_movl_T0_EAX();
    memcpy(gen_code_ptr, (void *)((char *)&op_movl_T0_EAX+0), 4);
    gen_code_ptr += 4;
}
break;

case INDEX_op_movl_T0_EBP: {
    extern void op_movl_T0_EBP();
    memcpy(gen_code_ptr, (void *)((char *)&op_movl_T0_EBP+0), 4);
    gen_code_ptr += 4;
}
break;

case INDEX_op_movl_T0_EBX: {
    extern void op_movl_T0_EBX();
    memcpy(gen_code_ptr, (void *)((char *)&op_movl_T0_EBX+0), 4);
    gen_code_ptr += 4;
}
break;

case INDEX_op_movl_T0_ECX: {
    extern void op_movl_T0_ECX();
    memcpy(gen_code_ptr, (void *)((char *)&op_movl_T0_ECX+0), 4);
    gen_code_ptr += 4;
}
break;

case INDEX_op_movl_T0_EDI: {
    extern void op_movl_T0_EDI();
    memcpy(gen_code_ptr, (void *)((char *)&op_movl_T0_EDI+0), 4);
    gen_code_ptr += 4;
}
break;

case INDEX_op_movl_T0_EDX: {
    extern void op_movl_T0_EDX();
    memcpy(gen_code_ptr, (void *)((char *)&op_movl_T0_EDX+0), 4);
    gen_code_ptr += 4;
}
break;

case INDEX_op_movl_T0_ESI: {
    extern void op_movl_T0_ESI();
    memcpy(gen_code_ptr, (void *)((char *)&op_movl_T0_ESI+0), 4);
    gen_code_ptr += 4;
}
break;

case INDEX_op_movl_T0_ESP: {
    extern void op_movl_T0_ESP();
    memcpy(gen_code_ptr, (void *)((char *)&op_movl_T0_ESP+0), 4);
    gen_code_ptr += 4;
}
break;

case INDEX_op_movl_T0_T1: {
    extern void op_movl_T0_T1();
    memcpy(gen_code_ptr, (void *)((char *)&op_movl_T0_T1+0), 4);
    gen_code_ptr += 4;
}
break;

case INDEX_op_movl_T0_eflags: {
    extern void op_movl_T0_eflags();
    extern char cc_table __attribute__((unused));
    extern char cc_table __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_movl_T0_eflags+0), 76);
    *(uint16_t *)(gen_code_ptr + 20 + 2) = ((long)(&cc_table) + 336);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = ((long)(&cc_table) + 336 + 0x8000) >> 16;
    gen_code_ptr += 76;
}
break;

case INDEX_op_movl_T0_env: {
    long param1;
    extern void op_movl_T0_env();
    memcpy(gen_code_ptr, (void *)((char *)&op_movl_T0_env+0), 12);
    param1 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 12;
}
break;

case INDEX_op_movl_T0_im: {
    long param1;
    extern void op_movl_T0_im();
    memcpy(gen_code_ptr, (void *)((char *)&op_movl_T0_im+0), 8);
    param1 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 8;
}
break;

case INDEX_op_movl_T0_imu: {
    long param1;
    extern void op_movl_T0_imu();
    memcpy(gen_code_ptr, (void *)((char *)&op_movl_T0_imu+0), 8);
    param1 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 8;
}
break;

case INDEX_op_movl_T0_mm_mmx: {
    long param1;
    extern void op_movl_T0_mm_mmx();
    memcpy(gen_code_ptr, (void *)((char *)&op_movl_T0_mm_mmx+0), 16);
    param1 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 16;
}
break;

case INDEX_op_movl_T0_mm_xmm: {
    long param1;
    extern void op_movl_T0_mm_xmm();
    memcpy(gen_code_ptr, (void *)((char *)&op_movl_T0_mm_xmm+0), 16);
    param1 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 16;
}
break;

case INDEX_op_movl_T0_seg: {
    long param1;
    extern void op_movl_T0_seg();
    memcpy(gen_code_ptr, (void *)((char *)&op_movl_T0_seg+0), 20);
    param1 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 20;
}
break;

case INDEX_op_movl_T1_A0: {
    extern void op_movl_T1_A0();
    memcpy(gen_code_ptr, (void *)((char *)&op_movl_T1_A0+0), 4);
    gen_code_ptr += 4;
}
break;

case INDEX_op_movl_T1_EAX: {
    extern void op_movl_T1_EAX();
    memcpy(gen_code_ptr, (void *)((char *)&op_movl_T1_EAX+0), 4);
    gen_code_ptr += 4;
}
break;

case INDEX_op_movl_T1_EBP: {
    extern void op_movl_T1_EBP();
    memcpy(gen_code_ptr, (void *)((char *)&op_movl_T1_EBP+0), 4);
    gen_code_ptr += 4;
}
break;

case INDEX_op_movl_T1_EBX: {
    extern void op_movl_T1_EBX();
    memcpy(gen_code_ptr, (void *)((char *)&op_movl_T1_EBX+0), 4);
    gen_code_ptr += 4;
}
break;

case INDEX_op_movl_T1_ECX: {
    extern void op_movl_T1_ECX();
    memcpy(gen_code_ptr, (void *)((char *)&op_movl_T1_ECX+0), 4);
    gen_code_ptr += 4;
}
break;

case INDEX_op_movl_T1_EDI: {
    extern void op_movl_T1_EDI();
    memcpy(gen_code_ptr, (void *)((char *)&op_movl_T1_EDI+0), 4);
    gen_code_ptr += 4;
}
break;

case INDEX_op_movl_T1_EDX: {
    extern void op_movl_T1_EDX();
    memcpy(gen_code_ptr, (void *)((char *)&op_movl_T1_EDX+0), 4);
    gen_code_ptr += 4;
}
break;

case INDEX_op_movl_T1_ESI: {
    extern void op_movl_T1_ESI();
    memcpy(gen_code_ptr, (void *)((char *)&op_movl_T1_ESI+0), 4);
    gen_code_ptr += 4;
}
break;

case INDEX_op_movl_T1_ESP: {
    extern void op_movl_T1_ESP();
    memcpy(gen_code_ptr, (void *)((char *)&op_movl_T1_ESP+0), 4);
    gen_code_ptr += 4;
}
break;

case INDEX_op_movl_T1_im: {
    long param1;
    extern void op_movl_T1_im();
    memcpy(gen_code_ptr, (void *)((char *)&op_movl_T1_im+0), 8);
    param1 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 8;
}
break;

case INDEX_op_movl_T1_imu: {
    long param1;
    extern void op_movl_T1_imu();
    memcpy(gen_code_ptr, (void *)((char *)&op_movl_T1_imu+0), 8);
    param1 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 8;
}
break;

case INDEX_op_movl_crN_T0: {
    long param1;
    extern void op_movl_crN_T0();
    extern char helper_movl_crN_T0 __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_movl_crN_T0+0), 36);
    param1 = *opparam_ptr++;
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 20) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 20) = (*(uint32_t *)(gen_code_ptr + 20) & ~0x03fffffc) | ((imm + ((long)op_movl_crN_T0 - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 36;
}
break;

case INDEX_op_movl_drN_T0: {
    long param1;
    extern void op_movl_drN_T0();
    extern char helper_movl_drN_T0 __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_movl_drN_T0+0), 36);
    param1 = *opparam_ptr++;
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 20) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 20) = (*(uint32_t *)(gen_code_ptr + 20) & ~0x03fffffc) | ((imm + ((long)op_movl_drN_T0 - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 36;
}
break;

case INDEX_op_movl_eflags_T0: {
    extern void op_movl_eflags_T0();
    memcpy(gen_code_ptr, (void *)((char *)&op_movl_eflags_T0+0), 56);
    gen_code_ptr += 56;
}
break;

case INDEX_op_movl_eflags_T0_cpl0: {
    extern void op_movl_eflags_T0_cpl0();
    memcpy(gen_code_ptr, (void *)((char *)&op_movl_eflags_T0_cpl0+0), 56);
    gen_code_ptr += 56;
}
break;

case INDEX_op_movl_eflags_T0_io: {
    extern void op_movl_eflags_T0_io();
    memcpy(gen_code_ptr, (void *)((char *)&op_movl_eflags_T0_io+0), 56);
    gen_code_ptr += 56;
}
break;

case INDEX_op_movl_eip_im: {
    long param1;
    extern void op_movl_eip_im();
    memcpy(gen_code_ptr, (void *)((char *)&op_movl_eip_im+0), 12);
    param1 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 12;
}
break;

case INDEX_op_movl_env_T0: {
    long param1;
    extern void op_movl_env_T0();
    memcpy(gen_code_ptr, (void *)((char *)&op_movl_env_T0+0), 12);
    param1 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 12;
}
break;

case INDEX_op_movl_env_T1: {
    long param1;
    extern void op_movl_env_T1();
    memcpy(gen_code_ptr, (void *)((char *)&op_movl_env_T1+0), 12);
    param1 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 12;
}
break;

case INDEX_op_movl_mm_T0_mmx: {
    long param1;
    extern void op_movl_mm_T0_mmx();
    memcpy(gen_code_ptr, (void *)((char *)&op_movl_mm_T0_mmx+0), 24);
    param1 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 24;
}
break;

case INDEX_op_movl_mm_T0_xmm: {
    long param1;
    extern void op_movl_mm_T0_xmm();
    memcpy(gen_code_ptr, (void *)((char *)&op_movl_mm_T0_xmm+0), 40);
    param1 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 40;
}
break;

case INDEX_op_movl_seg_T0: {
    long param1;
    extern void op_movl_seg_T0();
    extern char load_seg __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_movl_seg_T0+0), 40);
    param1 = *opparam_ptr++;
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 24) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 24) = (*(uint32_t *)(gen_code_ptr + 24) & ~0x03fffffc) | ((imm + ((long)op_movl_seg_T0 - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 40;
}
break;

case INDEX_op_movl_seg_T0_vm: {
    long param1;
    extern void op_movl_seg_T0_vm();
    memcpy(gen_code_ptr, (void *)((char *)&op_movl_seg_T0_vm+0), 28);
    param1 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 28;
}
break;

case INDEX_op_movmskpd: {
    long param1;
    extern void op_movmskpd();
    memcpy(gen_code_ptr, (void *)((char *)&op_movmskpd+0), 32);
    param1 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 32;
}
break;

case INDEX_op_movmskps: {
    long param1;
    extern void op_movmskps();
    memcpy(gen_code_ptr, (void *)((char *)&op_movmskps+0), 56);
    param1 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 56;
}
break;

case INDEX_op_movo: {
    long param1, param2;
    extern void op_movo();
    memcpy(gen_code_ptr, (void *)((char *)&op_movo+0), 56);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 20 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param1 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param2 + 0 + 0x8000) >> 16;
    gen_code_ptr += 56;
}
break;

case INDEX_op_movq: {
    long param1, param2;
    extern void op_movq();
    memcpy(gen_code_ptr, (void *)((char *)&op_movq+0), 32);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param1 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param2 + 0 + 0x8000) >> 16;
    gen_code_ptr += 32;
}
break;

case INDEX_op_movq_env_0: {
    long param1;
    extern void op_movq_env_0();
    memcpy(gen_code_ptr, (void *)((char *)&op_movq_env_0+0), 28);
    param1 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 28;
}
break;

case INDEX_op_movsbl_T0_T0: {
    extern void op_movsbl_T0_T0();
    memcpy(gen_code_ptr, (void *)((char *)&op_movsbl_T0_T0+0), 4);
    gen_code_ptr += 4;
}
break;

case INDEX_op_movsbw_AX_AL: {
    extern void op_movsbw_AX_AL();
    memcpy(gen_code_ptr, (void *)((char *)&op_movsbw_AX_AL+0), 12);
    gen_code_ptr += 12;
}
break;

case INDEX_op_movslq_EDX_EAX: {
    extern void op_movslq_EDX_EAX();
    memcpy(gen_code_ptr, (void *)((char *)&op_movslq_EDX_EAX+0), 4);
    gen_code_ptr += 4;
}
break;

case INDEX_op_movswl_DX_AX: {
    extern void op_movswl_DX_AX();
    memcpy(gen_code_ptr, (void *)((char *)&op_movswl_DX_AX+0), 16);
    gen_code_ptr += 16;
}
break;

case INDEX_op_movswl_EAX_AX: {
    extern void op_movswl_EAX_AX();
    memcpy(gen_code_ptr, (void *)((char *)&op_movswl_EAX_AX+0), 4);
    gen_code_ptr += 4;
}
break;

case INDEX_op_movswl_T0_T0: {
    extern void op_movswl_T0_T0();
    memcpy(gen_code_ptr, (void *)((char *)&op_movswl_T0_T0+0), 4);
    gen_code_ptr += 4;
}
break;

case INDEX_op_movtl_T0_env: {
    long param1;
    extern void op_movtl_T0_env();
    memcpy(gen_code_ptr, (void *)((char *)&op_movtl_T0_env+0), 12);
    param1 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 12;
}
break;

case INDEX_op_movtl_T1_env: {
    long param1;
    extern void op_movtl_T1_env();
    memcpy(gen_code_ptr, (void *)((char *)&op_movtl_T1_env+0), 12);
    param1 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 12;
}
break;

case INDEX_op_movtl_env_T0: {
    long param1;
    extern void op_movtl_env_T0();
    memcpy(gen_code_ptr, (void *)((char *)&op_movtl_env_T0+0), 12);
    param1 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 12;
}
break;

case INDEX_op_movtl_env_T1: {
    long param1;
    extern void op_movtl_env_T1();
    memcpy(gen_code_ptr, (void *)((char *)&op_movtl_env_T1+0), 12);
    param1 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 12;
}
break;

case INDEX_op_movw_EAX_A0: {
    extern void op_movw_EAX_A0();
    memcpy(gen_code_ptr, (void *)((char *)&op_movw_EAX_A0+0), 8);
    gen_code_ptr += 8;
}
break;

case INDEX_op_movw_EAX_T0: {
    extern void op_movw_EAX_T0();
    memcpy(gen_code_ptr, (void *)((char *)&op_movw_EAX_T0+0), 8);
    gen_code_ptr += 8;
}
break;

case INDEX_op_movw_EAX_T1: {
    extern void op_movw_EAX_T1();
    memcpy(gen_code_ptr, (void *)((char *)&op_movw_EAX_T1+0), 8);
    gen_code_ptr += 8;
}
break;

case INDEX_op_movw_EBP_A0: {
    extern void op_movw_EBP_A0();
    memcpy(gen_code_ptr, (void *)((char *)&op_movw_EBP_A0+0), 8);
    gen_code_ptr += 8;
}
break;

case INDEX_op_movw_EBP_T0: {
    extern void op_movw_EBP_T0();
    memcpy(gen_code_ptr, (void *)((char *)&op_movw_EBP_T0+0), 8);
    gen_code_ptr += 8;
}
break;

case INDEX_op_movw_EBP_T1: {
    extern void op_movw_EBP_T1();
    memcpy(gen_code_ptr, (void *)((char *)&op_movw_EBP_T1+0), 8);
    gen_code_ptr += 8;
}
break;

case INDEX_op_movw_EBX_A0: {
    extern void op_movw_EBX_A0();
    memcpy(gen_code_ptr, (void *)((char *)&op_movw_EBX_A0+0), 8);
    gen_code_ptr += 8;
}
break;

case INDEX_op_movw_EBX_T0: {
    extern void op_movw_EBX_T0();
    memcpy(gen_code_ptr, (void *)((char *)&op_movw_EBX_T0+0), 8);
    gen_code_ptr += 8;
}
break;

case INDEX_op_movw_EBX_T1: {
    extern void op_movw_EBX_T1();
    memcpy(gen_code_ptr, (void *)((char *)&op_movw_EBX_T1+0), 8);
    gen_code_ptr += 8;
}
break;

case INDEX_op_movw_ECX_A0: {
    extern void op_movw_ECX_A0();
    memcpy(gen_code_ptr, (void *)((char *)&op_movw_ECX_A0+0), 8);
    gen_code_ptr += 8;
}
break;

case INDEX_op_movw_ECX_T0: {
    extern void op_movw_ECX_T0();
    memcpy(gen_code_ptr, (void *)((char *)&op_movw_ECX_T0+0), 8);
    gen_code_ptr += 8;
}
break;

case INDEX_op_movw_ECX_T1: {
    extern void op_movw_ECX_T1();
    memcpy(gen_code_ptr, (void *)((char *)&op_movw_ECX_T1+0), 8);
    gen_code_ptr += 8;
}
break;

case INDEX_op_movw_EDI_A0: {
    extern void op_movw_EDI_A0();
    memcpy(gen_code_ptr, (void *)((char *)&op_movw_EDI_A0+0), 8);
    gen_code_ptr += 8;
}
break;

case INDEX_op_movw_EDI_T0: {
    extern void op_movw_EDI_T0();
    memcpy(gen_code_ptr, (void *)((char *)&op_movw_EDI_T0+0), 8);
    gen_code_ptr += 8;
}
break;

case INDEX_op_movw_EDI_T1: {
    extern void op_movw_EDI_T1();
    memcpy(gen_code_ptr, (void *)((char *)&op_movw_EDI_T1+0), 8);
    gen_code_ptr += 8;
}
break;

case INDEX_op_movw_EDX_A0: {
    extern void op_movw_EDX_A0();
    memcpy(gen_code_ptr, (void *)((char *)&op_movw_EDX_A0+0), 8);
    gen_code_ptr += 8;
}
break;

case INDEX_op_movw_EDX_T0: {
    extern void op_movw_EDX_T0();
    memcpy(gen_code_ptr, (void *)((char *)&op_movw_EDX_T0+0), 8);
    gen_code_ptr += 8;
}
break;

case INDEX_op_movw_EDX_T1: {
    extern void op_movw_EDX_T1();
    memcpy(gen_code_ptr, (void *)((char *)&op_movw_EDX_T1+0), 8);
    gen_code_ptr += 8;
}
break;

case INDEX_op_movw_ESI_A0: {
    extern void op_movw_ESI_A0();
    memcpy(gen_code_ptr, (void *)((char *)&op_movw_ESI_A0+0), 8);
    gen_code_ptr += 8;
}
break;

case INDEX_op_movw_ESI_T0: {
    extern void op_movw_ESI_T0();
    memcpy(gen_code_ptr, (void *)((char *)&op_movw_ESI_T0+0), 8);
    gen_code_ptr += 8;
}
break;

case INDEX_op_movw_ESI_T1: {
    extern void op_movw_ESI_T1();
    memcpy(gen_code_ptr, (void *)((char *)&op_movw_ESI_T1+0), 8);
    gen_code_ptr += 8;
}
break;

case INDEX_op_movw_ESP_A0: {
    extern void op_movw_ESP_A0();
    memcpy(gen_code_ptr, (void *)((char *)&op_movw_ESP_A0+0), 8);
    gen_code_ptr += 8;
}
break;

case INDEX_op_movw_ESP_T0: {
    extern void op_movw_ESP_T0();
    memcpy(gen_code_ptr, (void *)((char *)&op_movw_ESP_T0+0), 8);
    gen_code_ptr += 8;
}
break;

case INDEX_op_movw_ESP_T1: {
    extern void op_movw_ESP_T1();
    memcpy(gen_code_ptr, (void *)((char *)&op_movw_ESP_T1+0), 8);
    gen_code_ptr += 8;
}
break;

case INDEX_op_movw_eflags_T0: {
    extern void op_movw_eflags_T0();
    memcpy(gen_code_ptr, (void *)((char *)&op_movw_eflags_T0+0), 44);
    gen_code_ptr += 44;
}
break;

case INDEX_op_movw_eflags_T0_cpl0: {
    extern void op_movw_eflags_T0_cpl0();
    memcpy(gen_code_ptr, (void *)((char *)&op_movw_eflags_T0_cpl0+0), 44);
    gen_code_ptr += 44;
}
break;

case INDEX_op_movw_eflags_T0_io: {
    extern void op_movw_eflags_T0_io();
    memcpy(gen_code_ptr, (void *)((char *)&op_movw_eflags_T0_io+0), 44);
    gen_code_ptr += 44;
}
break;

case INDEX_op_movzbl_T0_T0: {
    extern void op_movzbl_T0_T0();
    memcpy(gen_code_ptr, (void *)((char *)&op_movzbl_T0_T0+0), 4);
    gen_code_ptr += 4;
}
break;

case INDEX_op_movzwl_T0_T0: {
    extern void op_movzwl_T0_T0();
    memcpy(gen_code_ptr, (void *)((char *)&op_movzwl_T0_T0+0), 4);
    gen_code_ptr += 4;
}
break;

case INDEX_op_mulb_AL_T0: {
    extern void op_mulb_AL_T0();
    memcpy(gen_code_ptr, (void *)((char *)&op_mulb_AL_T0+0), 28);
    gen_code_ptr += 28;
}
break;

case INDEX_op_mull_EAX_T0: {
    extern void op_mull_EAX_T0();
    memcpy(gen_code_ptr, (void *)((char *)&op_mull_EAX_T0+0), 24);
    gen_code_ptr += 24;
}
break;

case INDEX_op_mulpd: {
    long param1, param2;
    extern void op_mulpd();
    memcpy(gen_code_ptr, (void *)((char *)&op_mulpd+0), 56);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 56;
}
break;

case INDEX_op_mulps: {
    long param1, param2;
    extern void op_mulps();
    memcpy(gen_code_ptr, (void *)((char *)&op_mulps+0), 88);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 88;
}
break;

case INDEX_op_mulsd: {
    long param1, param2;
    extern void op_mulsd();
    memcpy(gen_code_ptr, (void *)((char *)&op_mulsd+0), 40);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 40;
}
break;

case INDEX_op_mulss: {
    long param1, param2;
    extern void op_mulss();
    memcpy(gen_code_ptr, (void *)((char *)&op_mulss+0), 40);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 40;
}
break;

case INDEX_op_mulw_AX_T0: {
    extern void op_mulw_AX_T0();
    memcpy(gen_code_ptr, (void *)((char *)&op_mulw_AX_T0+0), 36);
    gen_code_ptr += 36;
}
break;

case INDEX_op_mwait: {
    extern void op_mwait();
    extern char helper_mwait __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_mwait+0), 28);
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 12) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 12) = (*(uint32_t *)(gen_code_ptr + 12) & ~0x03fffffc) | ((imm + ((long)op_mwait - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    gen_code_ptr += 28;
}
break;

case INDEX_op_negl_T0: {
    extern void op_negl_T0();
    memcpy(gen_code_ptr, (void *)((char *)&op_negl_T0+0), 4);
    gen_code_ptr += 4;
}
break;

case INDEX_op_notl_T0: {
    extern void op_notl_T0();
    memcpy(gen_code_ptr, (void *)((char *)&op_notl_T0+0), 4);
    gen_code_ptr += 4;
}
break;

case INDEX_op_orl_T0_T1: {
    extern void op_orl_T0_T1();
    memcpy(gen_code_ptr, (void *)((char *)&op_orl_T0_T1+0), 4);
    gen_code_ptr += 4;
}
break;

case INDEX_op_outb_DX_T0: {
    extern void op_outb_DX_T0();
    extern char cpu_outb __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_outb_DX_T0+0), 40);
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 24) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 24) = (*(uint32_t *)(gen_code_ptr + 24) & ~0x03fffffc) | ((imm + ((long)op_outb_DX_T0 - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    gen_code_ptr += 40;
}
break;

case INDEX_op_outb_T0_T1: {
    extern void op_outb_T0_T1();
    extern char cpu_outb __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_outb_T0_T1+0), 40);
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 24) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 24) = (*(uint32_t *)(gen_code_ptr + 24) & ~0x03fffffc) | ((imm + ((long)op_outb_T0_T1 - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    gen_code_ptr += 40;
}
break;

case INDEX_op_outl_DX_T0: {
    extern void op_outl_DX_T0();
    extern char cpu_outl __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_outl_DX_T0+0), 40);
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 24) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 24) = (*(uint32_t *)(gen_code_ptr + 24) & ~0x03fffffc) | ((imm + ((long)op_outl_DX_T0 - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    gen_code_ptr += 40;
}
break;

case INDEX_op_outl_T0_T1: {
    extern void op_outl_T0_T1();
    extern char cpu_outl __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_outl_T0_T1+0), 40);
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 24) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 24) = (*(uint32_t *)(gen_code_ptr + 24) & ~0x03fffffc) | ((imm + ((long)op_outl_T0_T1 - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    gen_code_ptr += 40;
}
break;

case INDEX_op_outw_DX_T0: {
    extern void op_outw_DX_T0();
    extern char cpu_outw __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_outw_DX_T0+0), 40);
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 24) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 24) = (*(uint32_t *)(gen_code_ptr + 24) & ~0x03fffffc) | ((imm + ((long)op_outw_DX_T0 - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    gen_code_ptr += 40;
}
break;

case INDEX_op_outw_T0_T1: {
    extern void op_outw_T0_T1();
    extern char cpu_outw __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_outw_T0_T1+0), 40);
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 24) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 24) = (*(uint32_t *)(gen_code_ptr + 24) & ~0x03fffffc) | ((imm + ((long)op_outw_T0_T1 - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    gen_code_ptr += 40;
}
break;

case INDEX_op_packssdw_mmx: {
    long param1, param2;
    extern void op_packssdw_mmx();
    memcpy(gen_code_ptr, (void *)((char *)&op_packssdw_mmx+0), 188);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 24 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 16 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 188;
}
break;

case INDEX_op_packssdw_xmm: {
    long param1, param2;
    extern void op_packssdw_xmm();
    memcpy(gen_code_ptr, (void *)((char *)&op_packssdw_xmm+0), 344);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 20 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 344;
}
break;

case INDEX_op_packsswb_mmx: {
    long param1, param2;
    extern void op_packsswb_mmx();
    memcpy(gen_code_ptr, (void *)((char *)&op_packsswb_mmx+0), 328);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 28 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 20 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 328;
}
break;

case INDEX_op_packsswb_xmm: {
    long param1, param2;
    extern void op_packsswb_xmm();
    memcpy(gen_code_ptr, (void *)((char *)&op_packsswb_xmm+0), 632);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 20 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 632;
}
break;

case INDEX_op_packuswb_mmx: {
    long param1, param2;
    extern void op_packuswb_mmx();
    memcpy(gen_code_ptr, (void *)((char *)&op_packuswb_mmx+0), 328);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 28 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 20 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 328;
}
break;

case INDEX_op_packuswb_xmm: {
    long param1, param2;
    extern void op_packuswb_xmm();
    memcpy(gen_code_ptr, (void *)((char *)&op_packuswb_xmm+0), 632);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 20 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 632;
}
break;

case INDEX_op_paddb_mmx: {
    long param1, param2;
    extern void op_paddb_mmx();
    memcpy(gen_code_ptr, (void *)((char *)&op_paddb_mmx+0), 184);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 32 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 28 + 2) = (param1 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param2 + 0 + 0x8000) >> 16;
    gen_code_ptr += 184;
}
break;

case INDEX_op_paddb_xmm: {
    long param1, param2;
    extern void op_paddb_xmm();
    memcpy(gen_code_ptr, (void *)((char *)&op_paddb_xmm+0), 360);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 32 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 28 + 2) = (param1 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param2 + 0 + 0x8000) >> 16;
    gen_code_ptr += 360;
}
break;

case INDEX_op_paddl_mmx: {
    long param1, param2;
    extern void op_paddl_mmx();
    memcpy(gen_code_ptr, (void *)((char *)&op_paddl_mmx+0), 56);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 56;
}
break;

case INDEX_op_paddl_xmm: {
    long param1, param2;
    extern void op_paddl_xmm();
    memcpy(gen_code_ptr, (void *)((char *)&op_paddl_xmm+0), 88);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 88;
}
break;

case INDEX_op_paddq_mmx: {
    long param1, param2;
    extern void op_paddq_mmx();
    memcpy(gen_code_ptr, (void *)((char *)&op_paddq_mmx+0), 56);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 56;
}
break;

case INDEX_op_paddq_xmm: {
    long param1, param2;
    extern void op_paddq_xmm();
    memcpy(gen_code_ptr, (void *)((char *)&op_paddq_xmm+0), 96);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 96;
}
break;

case INDEX_op_paddsb_mmx: {
    long param1, param2;
    extern void op_paddsb_mmx();
    memcpy(gen_code_ptr, (void *)((char *)&op_paddsb_mmx+0), 440);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 440;
}
break;

case INDEX_op_paddsb_xmm: {
    long param1, param2;
    extern void op_paddsb_xmm();
    memcpy(gen_code_ptr, (void *)((char *)&op_paddsb_xmm+0), 856);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 856;
}
break;

case INDEX_op_paddsw_mmx: {
    long param1, param2;
    extern void op_paddsw_mmx();
    memcpy(gen_code_ptr, (void *)((char *)&op_paddsw_mmx+0), 200);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 200;
}
break;

case INDEX_op_paddsw_xmm: {
    long param1, param2;
    extern void op_paddsw_xmm();
    memcpy(gen_code_ptr, (void *)((char *)&op_paddsw_xmm+0), 376);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 376;
}
break;

case INDEX_op_paddusb_mmx: {
    long param1, param2;
    extern void op_paddusb_mmx();
    memcpy(gen_code_ptr, (void *)((char *)&op_paddusb_mmx+0), 280);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 280;
}
break;

case INDEX_op_paddusb_xmm: {
    long param1, param2;
    extern void op_paddusb_xmm();
    memcpy(gen_code_ptr, (void *)((char *)&op_paddusb_xmm+0), 536);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 536;
}
break;

case INDEX_op_paddusw_mmx: {
    long param1, param2;
    extern void op_paddusw_mmx();
    memcpy(gen_code_ptr, (void *)((char *)&op_paddusw_mmx+0), 188);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 188;
}
break;

case INDEX_op_paddusw_xmm: {
    long param1, param2;
    extern void op_paddusw_xmm();
    memcpy(gen_code_ptr, (void *)((char *)&op_paddusw_xmm+0), 348);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 348;
}
break;

case INDEX_op_paddw_mmx: {
    long param1, param2;
    extern void op_paddw_mmx();
    memcpy(gen_code_ptr, (void *)((char *)&op_paddw_mmx+0), 88);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 88;
}
break;

case INDEX_op_paddw_xmm: {
    long param1, param2;
    extern void op_paddw_xmm();
    memcpy(gen_code_ptr, (void *)((char *)&op_paddw_xmm+0), 184);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 32 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 28 + 2) = (param1 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param2 + 0 + 0x8000) >> 16;
    gen_code_ptr += 184;
}
break;

case INDEX_op_pand_mmx: {
    long param1, param2;
    extern void op_pand_mmx();
    memcpy(gen_code_ptr, (void *)((char *)&op_pand_mmx+0), 56);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 56;
}
break;

case INDEX_op_pand_xmm: {
    long param1, param2;
    extern void op_pand_xmm();
    memcpy(gen_code_ptr, (void *)((char *)&op_pand_xmm+0), 88);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 88;
}
break;

case INDEX_op_pandn_mmx: {
    long param1, param2;
    extern void op_pandn_mmx();
    memcpy(gen_code_ptr, (void *)((char *)&op_pandn_mmx+0), 64);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 64;
}
break;

case INDEX_op_pandn_xmm: {
    long param1, param2;
    extern void op_pandn_xmm();
    memcpy(gen_code_ptr, (void *)((char *)&op_pandn_xmm+0), 104);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 104;
}
break;

case INDEX_op_pavgb_mmx: {
    long param1, param2;
    extern void op_pavgb_mmx();
    memcpy(gen_code_ptr, (void *)((char *)&op_pavgb_mmx+0), 248);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 32 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 24 + 2) = (param1 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param2 + 0 + 0x8000) >> 16;
    gen_code_ptr += 248;
}
break;

case INDEX_op_pavgb_xmm: {
    long param1, param2;
    extern void op_pavgb_xmm();
    memcpy(gen_code_ptr, (void *)((char *)&op_pavgb_xmm+0), 488);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 32 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 28 + 2) = (param1 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param2 + 0 + 0x8000) >> 16;
    gen_code_ptr += 488;
}
break;

case INDEX_op_pavgw_mmx: {
    long param1, param2;
    extern void op_pavgw_mmx();
    memcpy(gen_code_ptr, (void *)((char *)&op_pavgw_mmx+0), 120);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 120;
}
break;

case INDEX_op_pavgw_xmm: {
    long param1, param2;
    extern void op_pavgw_xmm();
    memcpy(gen_code_ptr, (void *)((char *)&op_pavgw_xmm+0), 248);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 32 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 24 + 2) = (param1 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param2 + 0 + 0x8000) >> 16;
    gen_code_ptr += 248;
}
break;

case INDEX_op_pcmpeqb_mmx: {
    long param1, param2;
    extern void op_pcmpeqb_mmx();
    memcpy(gen_code_ptr, (void *)((char *)&op_pcmpeqb_mmx+0), 248);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 32 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 28 + 2) = (param1 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param2 + 0 + 0x8000) >> 16;
    gen_code_ptr += 248;
}
break;

case INDEX_op_pcmpeqb_xmm: {
    long param1, param2;
    extern void op_pcmpeqb_xmm();
    memcpy(gen_code_ptr, (void *)((char *)&op_pcmpeqb_xmm+0), 488);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 32 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 28 + 2) = (param1 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param2 + 0 + 0x8000) >> 16;
    gen_code_ptr += 488;
}
break;

case INDEX_op_pcmpeql_mmx: {
    long param1, param2;
    extern void op_pcmpeql_mmx();
    memcpy(gen_code_ptr, (void *)((char *)&op_pcmpeql_mmx+0), 72);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 72;
}
break;

case INDEX_op_pcmpeql_xmm: {
    long param1, param2;
    extern void op_pcmpeql_xmm();
    memcpy(gen_code_ptr, (void *)((char *)&op_pcmpeql_xmm+0), 120);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 120;
}
break;

case INDEX_op_pcmpeqw_mmx: {
    long param1, param2;
    extern void op_pcmpeqw_mmx();
    memcpy(gen_code_ptr, (void *)((char *)&op_pcmpeqw_mmx+0), 120);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 120;
}
break;

case INDEX_op_pcmpeqw_xmm: {
    long param1, param2;
    extern void op_pcmpeqw_xmm();
    memcpy(gen_code_ptr, (void *)((char *)&op_pcmpeqw_xmm+0), 248);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 32 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 28 + 2) = (param1 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param2 + 0 + 0x8000) >> 16;
    gen_code_ptr += 248;
}
break;

case INDEX_op_pcmpgtb_mmx: {
    long param1, param2;
    extern void op_pcmpgtb_mmx();
    memcpy(gen_code_ptr, (void *)((char *)&op_pcmpgtb_mmx+0), 312);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 312;
}
break;

case INDEX_op_pcmpgtb_xmm: {
    long param1, param2;
    extern void op_pcmpgtb_xmm();
    memcpy(gen_code_ptr, (void *)((char *)&op_pcmpgtb_xmm+0), 600);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 600;
}
break;

case INDEX_op_pcmpgtl_mmx: {
    long param1, param2;
    extern void op_pcmpgtl_mmx();
    memcpy(gen_code_ptr, (void *)((char *)&op_pcmpgtl_mmx+0), 80);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 80;
}
break;

case INDEX_op_pcmpgtl_xmm: {
    long param1, param2;
    extern void op_pcmpgtl_xmm();
    memcpy(gen_code_ptr, (void *)((char *)&op_pcmpgtl_xmm+0), 136);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 136;
}
break;

case INDEX_op_pcmpgtw_mmx: {
    long param1, param2;
    extern void op_pcmpgtw_mmx();
    memcpy(gen_code_ptr, (void *)((char *)&op_pcmpgtw_mmx+0), 136);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 136;
}
break;

case INDEX_op_pcmpgtw_xmm: {
    long param1, param2;
    extern void op_pcmpgtw_xmm();
    memcpy(gen_code_ptr, (void *)((char *)&op_pcmpgtw_xmm+0), 248);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 248;
}
break;

case INDEX_op_pextrw_mmx: {
    long param1, param2;
    extern void op_pextrw_mmx();
    memcpy(gen_code_ptr, (void *)((char *)&op_pextrw_mmx+0), 32);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param1 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param2 + 0 + 0x8000) >> 16;
    gen_code_ptr += 32;
}
break;

case INDEX_op_pextrw_xmm: {
    long param1, param2;
    extern void op_pextrw_xmm();
    memcpy(gen_code_ptr, (void *)((char *)&op_pextrw_xmm+0), 32);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param1 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param2 + 0 + 0x8000) >> 16;
    gen_code_ptr += 32;
}
break;

case INDEX_op_pinsrw_mmx: {
    long param1, param2;
    extern void op_pinsrw_mmx();
    memcpy(gen_code_ptr, (void *)((char *)&op_pinsrw_mmx+0), 32);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param1 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param2 + 0 + 0x8000) >> 16;
    gen_code_ptr += 32;
}
break;

case INDEX_op_pinsrw_xmm: {
    long param1, param2;
    extern void op_pinsrw_xmm();
    memcpy(gen_code_ptr, (void *)((char *)&op_pinsrw_xmm+0), 32);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param1 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param2 + 0 + 0x8000) >> 16;
    gen_code_ptr += 32;
}
break;

case INDEX_op_pmaddwd_mmx: {
    long param1, param2;
    extern void op_pmaddwd_mmx();
    memcpy(gen_code_ptr, (void *)((char *)&op_pmaddwd_mmx+0), 88);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 88;
}
break;

case INDEX_op_pmaddwd_xmm: {
    long param1, param2;
    extern void op_pmaddwd_xmm();
    memcpy(gen_code_ptr, (void *)((char *)&op_pmaddwd_xmm+0), 84);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 16 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 84;
}
break;

case INDEX_op_pmaxsw_mmx: {
    long param1, param2;
    extern void op_pmaxsw_mmx();
    memcpy(gen_code_ptr, (void *)((char *)&op_pmaxsw_mmx+0), 152);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 152;
}
break;

case INDEX_op_pmaxsw_xmm: {
    long param1, param2;
    extern void op_pmaxsw_xmm();
    memcpy(gen_code_ptr, (void *)((char *)&op_pmaxsw_xmm+0), 280);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 280;
}
break;

case INDEX_op_pmaxub_mmx: {
    long param1, param2;
    extern void op_pmaxub_mmx();
    memcpy(gen_code_ptr, (void *)((char *)&op_pmaxub_mmx+0), 248);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param1 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param2 + 0 + 0x8000) >> 16;
    gen_code_ptr += 248;
}
break;

case INDEX_op_pmaxub_xmm: {
    long param1, param2;
    extern void op_pmaxub_xmm();
    memcpy(gen_code_ptr, (void *)((char *)&op_pmaxub_xmm+0), 472);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param1 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param2 + 0 + 0x8000) >> 16;
    gen_code_ptr += 472;
}
break;

case INDEX_op_pminsw_mmx: {
    long param1, param2;
    extern void op_pminsw_mmx();
    memcpy(gen_code_ptr, (void *)((char *)&op_pminsw_mmx+0), 152);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 152;
}
break;

case INDEX_op_pminsw_xmm: {
    long param1, param2;
    extern void op_pminsw_xmm();
    memcpy(gen_code_ptr, (void *)((char *)&op_pminsw_xmm+0), 280);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 280;
}
break;

case INDEX_op_pminub_mmx: {
    long param1, param2;
    extern void op_pminub_mmx();
    memcpy(gen_code_ptr, (void *)((char *)&op_pminub_mmx+0), 248);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param1 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param2 + 0 + 0x8000) >> 16;
    gen_code_ptr += 248;
}
break;

case INDEX_op_pminub_xmm: {
    long param1, param2;
    extern void op_pminub_xmm();
    memcpy(gen_code_ptr, (void *)((char *)&op_pminub_xmm+0), 472);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param1 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param2 + 0 + 0x8000) >> 16;
    gen_code_ptr += 472;
}
break;

case INDEX_op_pmovmskb_mmx: {
    long param1;
    extern void op_pmovmskb_mmx();
    memcpy(gen_code_ptr, (void *)((char *)&op_pmovmskb_mmx+0), 104);
    param1 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 104;
}
break;

case INDEX_op_pmovmskb_xmm: {
    long param1;
    extern void op_pmovmskb_xmm();
    memcpy(gen_code_ptr, (void *)((char *)&op_pmovmskb_xmm+0), 200);
    param1 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 200;
}
break;

case INDEX_op_pmulhuw_mmx: {
    long param1, param2;
    extern void op_pmulhuw_mmx();
    memcpy(gen_code_ptr, (void *)((char *)&op_pmulhuw_mmx+0), 104);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 104;
}
break;

case INDEX_op_pmulhuw_xmm: {
    long param1, param2;
    extern void op_pmulhuw_xmm();
    memcpy(gen_code_ptr, (void *)((char *)&op_pmulhuw_xmm+0), 216);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 32 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 24 + 2) = (param1 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param2 + 0 + 0x8000) >> 16;
    gen_code_ptr += 216;
}
break;

case INDEX_op_pmulhw_mmx: {
    long param1, param2;
    extern void op_pmulhw_mmx();
    memcpy(gen_code_ptr, (void *)((char *)&op_pmulhw_mmx+0), 104);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 104;
}
break;

case INDEX_op_pmulhw_xmm: {
    long param1, param2;
    extern void op_pmulhw_xmm();
    memcpy(gen_code_ptr, (void *)((char *)&op_pmulhw_xmm+0), 216);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 32 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 24 + 2) = (param1 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param2 + 0 + 0x8000) >> 16;
    gen_code_ptr += 216;
}
break;

case INDEX_op_pmullw_mmx: {
    long param1, param2;
    extern void op_pmullw_mmx();
    memcpy(gen_code_ptr, (void *)((char *)&op_pmullw_mmx+0), 88);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 88;
}
break;

case INDEX_op_pmullw_xmm: {
    long param1, param2;
    extern void op_pmullw_xmm();
    memcpy(gen_code_ptr, (void *)((char *)&op_pmullw_xmm+0), 184);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 32 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 24 + 2) = (param1 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param2 + 0 + 0x8000) >> 16;
    gen_code_ptr += 184;
}
break;

case INDEX_op_pmuludq_mmx: {
    long param1, param2;
    extern void op_pmuludq_mmx();
    memcpy(gen_code_ptr, (void *)((char *)&op_pmuludq_mmx+0), 48);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 48;
}
break;

case INDEX_op_pmuludq_xmm: {
    long param1, param2;
    extern void op_pmuludq_xmm();
    memcpy(gen_code_ptr, (void *)((char *)&op_pmuludq_xmm+0), 72);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 72;
}
break;

case INDEX_op_por_mmx: {
    long param1, param2;
    extern void op_por_mmx();
    memcpy(gen_code_ptr, (void *)((char *)&op_por_mmx+0), 56);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 56;
}
break;

case INDEX_op_por_xmm: {
    long param1, param2;
    extern void op_por_xmm();
    memcpy(gen_code_ptr, (void *)((char *)&op_por_xmm+0), 88);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 88;
}
break;

case INDEX_op_psadbw_mmx: {
    long param1, param2;
    extern void op_psadbw_mmx();
    memcpy(gen_code_ptr, (void *)((char *)&op_psadbw_mmx+0), 268);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 268;
}
break;

case INDEX_op_psadbw_xmm: {
    long param1, param2;
    extern void op_psadbw_xmm();
    memcpy(gen_code_ptr, (void *)((char *)&op_psadbw_xmm+0), 504);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 504;
}
break;

case INDEX_op_pshufd_xmm: {
    long param1, param2, param3;
    extern void op_pshufd_xmm();
    memcpy(gen_code_ptr, (void *)((char *)&op_pshufd_xmm+0), 100);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    param3 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 68 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 60 + 2) = (param1 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param3 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param3 + 0 + 0x8000) >> 16;
    gen_code_ptr += 100;
}
break;

case INDEX_op_pshufhw_xmm: {
    long param1, param2, param3;
    extern void op_pshufhw_xmm();
    memcpy(gen_code_ptr, (void *)((char *)&op_pshufhw_xmm+0), 140);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    param3 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 80 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 72 + 2) = (param1 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param3 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param3 + 0 + 0x8000) >> 16;
    gen_code_ptr += 140;
}
break;

case INDEX_op_pshuflw_xmm: {
    long param1, param2, param3;
    extern void op_pshuflw_xmm();
    memcpy(gen_code_ptr, (void *)((char *)&op_pshuflw_xmm+0), 152);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    param3 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 96 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 88 + 2) = (param1 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param3 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param3 + 0 + 0x8000) >> 16;
    gen_code_ptr += 152;
}
break;

case INDEX_op_pshufw_mmx: {
    long param1, param2, param3;
    extern void op_pshufw_mmx();
    memcpy(gen_code_ptr, (void *)((char *)&op_pshufw_mmx+0), 108);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    param3 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 76 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 68 + 2) = (param1 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param3 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param3 + 0 + 0x8000) >> 16;
    gen_code_ptr += 108;
}
break;

case INDEX_op_pslld_mmx: {
    long param1, param2;
    extern void op_pslld_mmx();
    memcpy(gen_code_ptr, (void *)((char *)&op_pslld_mmx+0), 108);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 28 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 24 + 2) = (param1 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param2 + 0 + 0x8000) >> 16;
    gen_code_ptr += 108;
}
break;

case INDEX_op_pslld_xmm: {
    long param1, param2;
    extern void op_pslld_xmm();
    memcpy(gen_code_ptr, (void *)((char *)&op_pslld_xmm+0), 136);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 20 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param1 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param2 + 0 + 0x8000) >> 16;
    gen_code_ptr += 136;
}
break;

case INDEX_op_pslldq_xmm: {
    long param1, param2;
    extern void op_pslldq_xmm();
    memcpy(gen_code_ptr, (void *)((char *)&op_pslldq_xmm+0), 108);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 20 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param1 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param2 + 0 + 0x8000) >> 16;
    gen_code_ptr += 108;
}
break;

case INDEX_op_psllq_mmx: {
    long param1, param2;
    extern void op_psllq_mmx();
    extern char __ashldi3 __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_psllq_mmx+0), 136);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 108) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 108) = (*(uint32_t *)(gen_code_ptr + 108) & ~0x03fffffc) | ((imm + ((long)op_psllq_mmx - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    *(uint16_t *)(gen_code_ptr + 44 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 40 + 2) = (param1 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    gen_code_ptr += 136;
}
break;

case INDEX_op_psllq_xmm: {
    long param1, param2;
    extern void op_psllq_xmm();
    extern char __ashldi3 __attribute__((unused));
    extern char __ashldi3 __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_psllq_xmm+0), 168);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 140) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 140) = (*(uint32_t *)(gen_code_ptr + 140) & ~0x03fffffc) | ((imm + ((long)op_psllq_xmm - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 116) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 116) = (*(uint32_t *)(gen_code_ptr + 116) & ~0x03fffffc) | ((imm + ((long)op_psllq_xmm - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    *(uint16_t *)(gen_code_ptr + 36 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 28 + 2) = (param1 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param2 + 0 + 0x8000) >> 16;
    gen_code_ptr += 168;
}
break;

case INDEX_op_psllw_mmx: {
    long param1, param2;
    extern void op_psllw_mmx();
    memcpy(gen_code_ptr, (void *)((char *)&op_psllw_mmx+0), 132);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 28 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 24 + 2) = (param1 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param2 + 0 + 0x8000) >> 16;
    gen_code_ptr += 132;
}
break;

case INDEX_op_psllw_xmm: {
    long param1, param2;
    extern void op_psllw_xmm();
    memcpy(gen_code_ptr, (void *)((char *)&op_psllw_xmm+0), 184);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 20 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param1 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param2 + 0 + 0x8000) >> 16;
    gen_code_ptr += 184;
}
break;

case INDEX_op_psrad_mmx: {
    long param1, param2;
    extern void op_psrad_mmx();
    memcpy(gen_code_ptr, (void *)((char *)&op_psrad_mmx+0), 96);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 28 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 24 + 2) = (param1 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param2 + 0 + 0x8000) >> 16;
    gen_code_ptr += 96;
}
break;

case INDEX_op_psrad_xmm: {
    long param1, param2;
    extern void op_psrad_xmm();
    memcpy(gen_code_ptr, (void *)((char *)&op_psrad_xmm+0), 116);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 20 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param1 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param2 + 0 + 0x8000) >> 16;
    gen_code_ptr += 116;
}
break;

case INDEX_op_psraw_mmx: {
    long param1, param2;
    extern void op_psraw_mmx();
    memcpy(gen_code_ptr, (void *)((char *)&op_psraw_mmx+0), 120);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 28 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 24 + 2) = (param1 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param2 + 0 + 0x8000) >> 16;
    gen_code_ptr += 120;
}
break;

case INDEX_op_psraw_xmm: {
    long param1, param2;
    extern void op_psraw_xmm();
    memcpy(gen_code_ptr, (void *)((char *)&op_psraw_xmm+0), 164);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 20 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param1 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param2 + 0 + 0x8000) >> 16;
    gen_code_ptr += 164;
}
break;

case INDEX_op_psrld_mmx: {
    long param1, param2;
    extern void op_psrld_mmx();
    memcpy(gen_code_ptr, (void *)((char *)&op_psrld_mmx+0), 108);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 28 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 24 + 2) = (param1 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param2 + 0 + 0x8000) >> 16;
    gen_code_ptr += 108;
}
break;

case INDEX_op_psrld_xmm: {
    long param1, param2;
    extern void op_psrld_xmm();
    memcpy(gen_code_ptr, (void *)((char *)&op_psrld_xmm+0), 136);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 20 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param1 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param2 + 0 + 0x8000) >> 16;
    gen_code_ptr += 136;
}
break;

case INDEX_op_psrldq_xmm: {
    long param1, param2;
    extern void op_psrldq_xmm();
    memcpy(gen_code_ptr, (void *)((char *)&op_psrldq_xmm+0), 132);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 20 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param1 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param2 + 0 + 0x8000) >> 16;
    gen_code_ptr += 132;
}
break;

case INDEX_op_psrlq_mmx: {
    long param1, param2;
    extern void op_psrlq_mmx();
    extern char __lshrdi3 __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_psrlq_mmx+0), 136);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 108) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 108) = (*(uint32_t *)(gen_code_ptr + 108) & ~0x03fffffc) | ((imm + ((long)op_psrlq_mmx - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    *(uint16_t *)(gen_code_ptr + 44 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 40 + 2) = (param1 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    gen_code_ptr += 136;
}
break;

case INDEX_op_psrlq_xmm: {
    long param1, param2;
    extern void op_psrlq_xmm();
    extern char __lshrdi3 __attribute__((unused));
    extern char __lshrdi3 __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_psrlq_xmm+0), 168);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 140) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 140) = (*(uint32_t *)(gen_code_ptr + 140) & ~0x03fffffc) | ((imm + ((long)op_psrlq_xmm - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 116) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 116) = (*(uint32_t *)(gen_code_ptr + 116) & ~0x03fffffc) | ((imm + ((long)op_psrlq_xmm - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    *(uint16_t *)(gen_code_ptr + 36 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 28 + 2) = (param1 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param2 + 0 + 0x8000) >> 16;
    gen_code_ptr += 168;
}
break;

case INDEX_op_psrlw_mmx: {
    long param1, param2;
    extern void op_psrlw_mmx();
    memcpy(gen_code_ptr, (void *)((char *)&op_psrlw_mmx+0), 132);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 28 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 24 + 2) = (param1 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param2 + 0 + 0x8000) >> 16;
    gen_code_ptr += 132;
}
break;

case INDEX_op_psrlw_xmm: {
    long param1, param2;
    extern void op_psrlw_xmm();
    memcpy(gen_code_ptr, (void *)((char *)&op_psrlw_xmm+0), 184);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 20 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param1 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param2 + 0 + 0x8000) >> 16;
    gen_code_ptr += 184;
}
break;

case INDEX_op_psubb_mmx: {
    long param1, param2;
    extern void op_psubb_mmx();
    memcpy(gen_code_ptr, (void *)((char *)&op_psubb_mmx+0), 184);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 32 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 28 + 2) = (param1 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param2 + 0 + 0x8000) >> 16;
    gen_code_ptr += 184;
}
break;

case INDEX_op_psubb_xmm: {
    long param1, param2;
    extern void op_psubb_xmm();
    memcpy(gen_code_ptr, (void *)((char *)&op_psubb_xmm+0), 360);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 32 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 28 + 2) = (param1 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param2 + 0 + 0x8000) >> 16;
    gen_code_ptr += 360;
}
break;

case INDEX_op_psubl_mmx: {
    long param1, param2;
    extern void op_psubl_mmx();
    memcpy(gen_code_ptr, (void *)((char *)&op_psubl_mmx+0), 56);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 56;
}
break;

case INDEX_op_psubl_xmm: {
    long param1, param2;
    extern void op_psubl_xmm();
    memcpy(gen_code_ptr, (void *)((char *)&op_psubl_xmm+0), 88);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 88;
}
break;

case INDEX_op_psubq_mmx: {
    long param1, param2;
    extern void op_psubq_mmx();
    memcpy(gen_code_ptr, (void *)((char *)&op_psubq_mmx+0), 56);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 56;
}
break;

case INDEX_op_psubq_xmm: {
    long param1, param2;
    extern void op_psubq_xmm();
    memcpy(gen_code_ptr, (void *)((char *)&op_psubq_xmm+0), 96);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 96;
}
break;

case INDEX_op_psubsb_mmx: {
    long param1, param2;
    extern void op_psubsb_mmx();
    memcpy(gen_code_ptr, (void *)((char *)&op_psubsb_mmx+0), 440);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 440;
}
break;

case INDEX_op_psubsb_xmm: {
    long param1, param2;
    extern void op_psubsb_xmm();
    memcpy(gen_code_ptr, (void *)((char *)&op_psubsb_xmm+0), 856);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 856;
}
break;

case INDEX_op_psubsw_mmx: {
    long param1, param2;
    extern void op_psubsw_mmx();
    memcpy(gen_code_ptr, (void *)((char *)&op_psubsw_mmx+0), 200);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 200;
}
break;

case INDEX_op_psubsw_xmm: {
    long param1, param2;
    extern void op_psubsw_xmm();
    memcpy(gen_code_ptr, (void *)((char *)&op_psubsw_xmm+0), 376);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 376;
}
break;

case INDEX_op_psubusb_mmx: {
    long param1, param2;
    extern void op_psubusb_mmx();
    memcpy(gen_code_ptr, (void *)((char *)&op_psubusb_mmx+0), 344);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 344;
}
break;

case INDEX_op_psubusb_xmm: {
    long param1, param2;
    extern void op_psubusb_xmm();
    memcpy(gen_code_ptr, (void *)((char *)&op_psubusb_xmm+0), 664);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 664;
}
break;

case INDEX_op_psubusw_mmx: {
    long param1, param2;
    extern void op_psubusw_mmx();
    memcpy(gen_code_ptr, (void *)((char *)&op_psubusw_mmx+0), 216);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 216;
}
break;

case INDEX_op_psubusw_xmm: {
    long param1, param2;
    extern void op_psubusw_xmm();
    memcpy(gen_code_ptr, (void *)((char *)&op_psubusw_xmm+0), 408);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 408;
}
break;

case INDEX_op_psubw_mmx: {
    long param1, param2;
    extern void op_psubw_mmx();
    memcpy(gen_code_ptr, (void *)((char *)&op_psubw_mmx+0), 88);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 88;
}
break;

case INDEX_op_psubw_xmm: {
    long param1, param2;
    extern void op_psubw_xmm();
    memcpy(gen_code_ptr, (void *)((char *)&op_psubw_xmm+0), 184);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 32 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 28 + 2) = (param1 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param2 + 0 + 0x8000) >> 16;
    gen_code_ptr += 184;
}
break;

case INDEX_op_punpckhbw_mmx: {
    long param1, param2;
    extern void op_punpckhbw_mmx();
    memcpy(gen_code_ptr, (void *)((char *)&op_punpckhbw_mmx+0), 112);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 112;
}
break;

case INDEX_op_punpckhbw_xmm: {
    long param1, param2;
    extern void op_punpckhbw_xmm();
    memcpy(gen_code_ptr, (void *)((char *)&op_punpckhbw_xmm+0), 216);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 32 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 24 + 2) = (param1 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param2 + 0 + 0x8000) >> 16;
    gen_code_ptr += 216;
}
break;

case INDEX_op_punpckhdq_mmx: {
    long param1, param2;
    extern void op_punpckhdq_mmx();
    memcpy(gen_code_ptr, (void *)((char *)&op_punpckhdq_mmx+0), 44);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 44;
}
break;

case INDEX_op_punpckhdq_xmm: {
    long param1, param2;
    extern void op_punpckhdq_xmm();
    memcpy(gen_code_ptr, (void *)((char *)&op_punpckhdq_xmm+0), 56);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 56;
}
break;

case INDEX_op_punpckhqdq_xmm: {
    long param1, param2;
    extern void op_punpckhqdq_xmm();
    memcpy(gen_code_ptr, (void *)((char *)&op_punpckhqdq_xmm+0), 72);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param1 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param2 + 0 + 0x8000) >> 16;
    gen_code_ptr += 72;
}
break;

case INDEX_op_punpckhwd_mmx: {
    long param1, param2;
    extern void op_punpckhwd_mmx();
    memcpy(gen_code_ptr, (void *)((char *)&op_punpckhwd_mmx+0), 64);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 64;
}
break;

case INDEX_op_punpckhwd_xmm: {
    long param1, param2;
    extern void op_punpckhwd_xmm();
    memcpy(gen_code_ptr, (void *)((char *)&op_punpckhwd_xmm+0), 120);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 120;
}
break;

case INDEX_op_punpcklbw_mmx: {
    long param1, param2;
    extern void op_punpcklbw_mmx();
    memcpy(gen_code_ptr, (void *)((char *)&op_punpcklbw_mmx+0), 112);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 112;
}
break;

case INDEX_op_punpcklbw_xmm: {
    long param1, param2;
    extern void op_punpcklbw_xmm();
    memcpy(gen_code_ptr, (void *)((char *)&op_punpcklbw_xmm+0), 216);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 32 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 24 + 2) = (param1 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param2 + 0 + 0x8000) >> 16;
    gen_code_ptr += 216;
}
break;

case INDEX_op_punpckldq_mmx: {
    long param1, param2;
    extern void op_punpckldq_mmx();
    memcpy(gen_code_ptr, (void *)((char *)&op_punpckldq_mmx+0), 48);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 48;
}
break;

case INDEX_op_punpckldq_xmm: {
    long param1, param2;
    extern void op_punpckldq_xmm();
    memcpy(gen_code_ptr, (void *)((char *)&op_punpckldq_xmm+0), 48);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 48;
}
break;

case INDEX_op_punpcklqdq_xmm: {
    long param1, param2;
    extern void op_punpcklqdq_xmm();
    memcpy(gen_code_ptr, (void *)((char *)&op_punpcklqdq_xmm+0), 72);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param1 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param2 + 0 + 0x8000) >> 16;
    gen_code_ptr += 72;
}
break;

case INDEX_op_punpcklwd_mmx: {
    long param1, param2;
    extern void op_punpcklwd_mmx();
    memcpy(gen_code_ptr, (void *)((char *)&op_punpcklwd_mmx+0), 64);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 64;
}
break;

case INDEX_op_punpcklwd_xmm: {
    long param1, param2;
    extern void op_punpcklwd_xmm();
    memcpy(gen_code_ptr, (void *)((char *)&op_punpcklwd_xmm+0), 120);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 120;
}
break;

case INDEX_op_pxor_mmx: {
    long param1, param2;
    extern void op_pxor_mmx();
    memcpy(gen_code_ptr, (void *)((char *)&op_pxor_mmx+0), 56);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 56;
}
break;

case INDEX_op_pxor_xmm: {
    long param1, param2;
    extern void op_pxor_xmm();
    memcpy(gen_code_ptr, (void *)((char *)&op_pxor_xmm+0), 88);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 88;
}
break;

case INDEX_op_raise_exception: {
    long param1;
    extern void op_raise_exception();
    extern char raise_exception __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_raise_exception+0), 36);
    param1 = *opparam_ptr++;
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 20) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 20) = (*(uint32_t *)(gen_code_ptr + 20) & ~0x03fffffc) | ((imm + ((long)op_raise_exception - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 36;
}
break;

case INDEX_op_raise_interrupt: {
    long param1, param2;
    extern void op_raise_interrupt();
    extern char raise_interrupt __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_raise_interrupt+0), 52);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 36) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 36) = (*(uint32_t *)(gen_code_ptr + 36) & ~0x03fffffc) | ((imm + ((long)op_raise_interrupt - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    *(uint16_t *)(gen_code_ptr + 24 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 16 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 52;
}
break;

case INDEX_op_rclb_T0_T1_cc: {
    extern void op_rclb_T0_T1_cc();
    extern char cc_table __attribute__((unused));
    extern char cc_table __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_rclb_T0_T1_cc+0), 184);
    *(uint16_t *)(gen_code_ptr + 48 + 2) = ((long)(&cc_table) + 336);
    *(uint16_t *)(gen_code_ptr + 44 + 2) = ((long)(&cc_table) + 336 + 0x8000) >> 16;
/* #warning relocation not handled in op_rclb_T0_T1_cc (value 0x8, don't use sym, offset 0x1824, length 0x2, , type 0x5) */
/* #warning relocation not handled in op_rclb_T0_T1_cc (value 0x8, don't use sym, offset 0x181c, length 0x2, , type 0x6) */
    gen_code_ptr += 184;
}
break;

case INDEX_op_rclb_raw_T0_T1_cc: {
    extern void op_rclb_raw_T0_T1_cc();
    extern char cc_table __attribute__((unused));
    extern char cc_table __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_rclb_raw_T0_T1_cc+0), 188);
    *(uint16_t *)(gen_code_ptr + 48 + 2) = ((long)(&cc_table) + 336);
    *(uint16_t *)(gen_code_ptr + 44 + 2) = ((long)(&cc_table) + 336 + 0x8000) >> 16;
/* #warning relocation not handled in op_rclb_raw_T0_T1_cc (value 0x8, don't use sym, offset 0x1c68, length 0x2, , type 0x5) */
/* #warning relocation not handled in op_rclb_raw_T0_T1_cc (value 0x8, don't use sym, offset 0x1c60, length 0x2, , type 0x6) */
    gen_code_ptr += 188;
}
break;

case INDEX_op_rcll_T0_T1_cc: {
    extern void op_rcll_T0_T1_cc();
    extern char cc_table __attribute__((unused));
    extern char cc_table __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_rcll_T0_T1_cc+0), 164);
    *(uint16_t *)(gen_code_ptr + 32 + 2) = ((long)(&cc_table) + 336);
    *(uint16_t *)(gen_code_ptr + 28 + 2) = ((long)(&cc_table) + 336 + 0x8000) >> 16;
    gen_code_ptr += 164;
}
break;

case INDEX_op_rcll_raw_T0_T1_cc: {
    extern void op_rcll_raw_T0_T1_cc();
    extern char cc_table __attribute__((unused));
    extern char cc_table __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_rcll_raw_T0_T1_cc+0), 168);
    *(uint16_t *)(gen_code_ptr + 32 + 2) = ((long)(&cc_table) + 336);
    *(uint16_t *)(gen_code_ptr + 28 + 2) = ((long)(&cc_table) + 336 + 0x8000) >> 16;
    gen_code_ptr += 168;
}
break;

case INDEX_op_rclw_T0_T1_cc: {
    extern void op_rclw_T0_T1_cc();
    extern char cc_table __attribute__((unused));
    extern char cc_table __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_rclw_T0_T1_cc+0), 184);
    *(uint16_t *)(gen_code_ptr + 48 + 2) = ((long)(&cc_table) + 336);
    *(uint16_t *)(gen_code_ptr + 44 + 2) = ((long)(&cc_table) + 336 + 0x8000) >> 16;
/* #warning relocation not handled in op_rclw_T0_T1_cc (value 0x8, don't use sym, offset 0x2874, length 0x2, , type 0x5) */
/* #warning relocation not handled in op_rclw_T0_T1_cc (value 0x8, don't use sym, offset 0x286c, length 0x2, , type 0x6) */
    gen_code_ptr += 184;
}
break;

case INDEX_op_rclw_raw_T0_T1_cc: {
    extern void op_rclw_raw_T0_T1_cc();
    extern char cc_table __attribute__((unused));
    extern char cc_table __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_rclw_raw_T0_T1_cc+0), 188);
    *(uint16_t *)(gen_code_ptr + 48 + 2) = ((long)(&cc_table) + 336);
    *(uint16_t *)(gen_code_ptr + 44 + 2) = ((long)(&cc_table) + 336 + 0x8000) >> 16;
/* #warning relocation not handled in op_rclw_raw_T0_T1_cc (value 0x8, don't use sym, offset 0x2dd8, length 0x2, , type 0x5) */
/* #warning relocation not handled in op_rclw_raw_T0_T1_cc (value 0x8, don't use sym, offset 0x2dd0, length 0x2, , type 0x6) */
    gen_code_ptr += 188;
}
break;

case INDEX_op_rcpps: {
    long param1, param2;
    extern void op_rcpps();
    extern char approx_rcp __attribute__((unused));
    extern char approx_rcp __attribute__((unused));
    extern char approx_rcp __attribute__((unused));
    extern char approx_rcp __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_rcpps+0), 104);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 80) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 80) = (*(uint32_t *)(gen_code_ptr + 80) & ~0x03fffffc) | ((imm + ((long)op_rcpps - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 68) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 68) = (*(uint32_t *)(gen_code_ptr + 68) & ~0x03fffffc) | ((imm + ((long)op_rcpps - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 56) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 56) = (*(uint32_t *)(gen_code_ptr + 56) & ~0x03fffffc) | ((imm + ((long)op_rcpps - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 44) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 44) = (*(uint32_t *)(gen_code_ptr + 44) & ~0x03fffffc) | ((imm + ((long)op_rcpps - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    *(uint16_t *)(gen_code_ptr + 28 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 20 + 2) = (param1 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param2 + 0 + 0x8000) >> 16;
    gen_code_ptr += 104;
}
break;

case INDEX_op_rcpss: {
    long param1, param2;
    extern void op_rcpss();
    extern char approx_rcp __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_rcpss+0), 68);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 44) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 44) = (*(uint32_t *)(gen_code_ptr + 44) & ~0x03fffffc) | ((imm + ((long)op_rcpss - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    *(uint16_t *)(gen_code_ptr + 36 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 28 + 2) = (param1 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param2 + 0 + 0x8000) >> 16;
    gen_code_ptr += 68;
}
break;

case INDEX_op_rcrb_T0_T1_cc: {
    extern void op_rcrb_T0_T1_cc();
    extern char cc_table __attribute__((unused));
    extern char cc_table __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_rcrb_T0_T1_cc+0), 184);
    *(uint16_t *)(gen_code_ptr + 48 + 2) = ((long)(&cc_table) + 336);
    *(uint16_t *)(gen_code_ptr + 44 + 2) = ((long)(&cc_table) + 336 + 0x8000) >> 16;
/* #warning relocation not handled in op_rcrb_T0_T1_cc (value 0x8, don't use sym, offset 0x18e0, length 0x2, , type 0x5) */
/* #warning relocation not handled in op_rcrb_T0_T1_cc (value 0x8, don't use sym, offset 0x18d8, length 0x2, , type 0x6) */
    gen_code_ptr += 184;
}
break;

case INDEX_op_rcrb_raw_T0_T1_cc: {
    extern void op_rcrb_raw_T0_T1_cc();
    extern char cc_table __attribute__((unused));
    extern char cc_table __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_rcrb_raw_T0_T1_cc+0), 188);
    *(uint16_t *)(gen_code_ptr + 48 + 2) = ((long)(&cc_table) + 336);
    *(uint16_t *)(gen_code_ptr + 44 + 2) = ((long)(&cc_table) + 336 + 0x8000) >> 16;
/* #warning relocation not handled in op_rcrb_raw_T0_T1_cc (value 0x8, don't use sym, offset 0x1d28, length 0x2, , type 0x5) */
/* #warning relocation not handled in op_rcrb_raw_T0_T1_cc (value 0x8, don't use sym, offset 0x1d20, length 0x2, , type 0x6) */
    gen_code_ptr += 188;
}
break;

case INDEX_op_rcrl_T0_T1_cc: {
    extern void op_rcrl_T0_T1_cc();
    extern char cc_table __attribute__((unused));
    extern char cc_table __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_rcrl_T0_T1_cc+0), 164);
    *(uint16_t *)(gen_code_ptr + 32 + 2) = ((long)(&cc_table) + 336);
    *(uint16_t *)(gen_code_ptr + 28 + 2) = ((long)(&cc_table) + 336 + 0x8000) >> 16;
    gen_code_ptr += 164;
}
break;

case INDEX_op_rcrl_raw_T0_T1_cc: {
    extern void op_rcrl_raw_T0_T1_cc();
    extern char cc_table __attribute__((unused));
    extern char cc_table __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_rcrl_raw_T0_T1_cc+0), 168);
    *(uint16_t *)(gen_code_ptr + 32 + 2) = ((long)(&cc_table) + 336);
    *(uint16_t *)(gen_code_ptr + 28 + 2) = ((long)(&cc_table) + 336 + 0x8000) >> 16;
    gen_code_ptr += 168;
}
break;

case INDEX_op_rcrw_T0_T1_cc: {
    extern void op_rcrw_T0_T1_cc();
    extern char cc_table __attribute__((unused));
    extern char cc_table __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_rcrw_T0_T1_cc+0), 184);
    *(uint16_t *)(gen_code_ptr + 48 + 2) = ((long)(&cc_table) + 336);
    *(uint16_t *)(gen_code_ptr + 44 + 2) = ((long)(&cc_table) + 336 + 0x8000) >> 16;
/* #warning relocation not handled in op_rcrw_T0_T1_cc (value 0x8, don't use sym, offset 0x2930, length 0x2, , type 0x5) */
/* #warning relocation not handled in op_rcrw_T0_T1_cc (value 0x8, don't use sym, offset 0x2928, length 0x2, , type 0x6) */
    gen_code_ptr += 184;
}
break;

case INDEX_op_rcrw_raw_T0_T1_cc: {
    extern void op_rcrw_raw_T0_T1_cc();
    extern char cc_table __attribute__((unused));
    extern char cc_table __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_rcrw_raw_T0_T1_cc+0), 188);
    *(uint16_t *)(gen_code_ptr + 48 + 2) = ((long)(&cc_table) + 336);
    *(uint16_t *)(gen_code_ptr + 44 + 2) = ((long)(&cc_table) + 336 + 0x8000) >> 16;
/* #warning relocation not handled in op_rcrw_raw_T0_T1_cc (value 0x8, don't use sym, offset 0x2e98, length 0x2, , type 0x5) */
/* #warning relocation not handled in op_rcrw_raw_T0_T1_cc (value 0x8, don't use sym, offset 0x2e90, length 0x2, , type 0x6) */
    gen_code_ptr += 188;
}
break;

case INDEX_op_rdmsr: {
    extern void op_rdmsr();
    extern char helper_rdmsr __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_rdmsr+0), 28);
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 12) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 12) = (*(uint32_t *)(gen_code_ptr + 12) & ~0x03fffffc) | ((imm + ((long)op_rdmsr - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    gen_code_ptr += 28;
}
break;

case INDEX_op_rdpmc: {
    extern void op_rdpmc();
    extern char helper_rdpmc __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_rdpmc+0), 28);
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 12) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 12) = (*(uint32_t *)(gen_code_ptr + 12) & ~0x03fffffc) | ((imm + ((long)op_rdpmc - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    gen_code_ptr += 28;
}
break;

case INDEX_op_rdtsc: {
    extern void op_rdtsc();
    extern char helper_rdtsc __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_rdtsc+0), 28);
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 12) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 12) = (*(uint32_t *)(gen_code_ptr + 12) & ~0x03fffffc) | ((imm + ((long)op_rdtsc - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    gen_code_ptr += 28;
}
break;

case INDEX_op_reset_inhibit_irq: {
    extern void op_reset_inhibit_irq();
    memcpy(gen_code_ptr, (void *)((char *)&op_reset_inhibit_irq+0), 12);
    gen_code_ptr += 12;
}
break;

case INDEX_op_rolb_T0_T1: {
    extern void op_rolb_T0_T1();
    memcpy(gen_code_ptr, (void *)((char *)&op_rolb_T0_T1+0), 28);
    gen_code_ptr += 28;
}
break;

case INDEX_op_rolb_T0_T1_cc: {
    extern void op_rolb_T0_T1_cc();
    extern char cc_table __attribute__((unused));
    extern char cc_table __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_rolb_T0_T1_cc+0), 136);
    *(uint16_t *)(gen_code_ptr + 60 + 2) = ((long)(&cc_table) + 336);
    *(uint16_t *)(gen_code_ptr + 52 + 2) = ((long)(&cc_table) + 336 + 0x8000) >> 16;
    gen_code_ptr += 136;
}
break;

case INDEX_op_rolb_raw_T0_T1: {
    extern void op_rolb_raw_T0_T1();
    memcpy(gen_code_ptr, (void *)((char *)&op_rolb_raw_T0_T1+0), 32);
    gen_code_ptr += 32;
}
break;

case INDEX_op_rolb_raw_T0_T1_cc: {
    extern void op_rolb_raw_T0_T1_cc();
    extern char cc_table __attribute__((unused));
    extern char cc_table __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_rolb_raw_T0_T1_cc+0), 140);
    *(uint16_t *)(gen_code_ptr + 64 + 2) = ((long)(&cc_table) + 336);
    *(uint16_t *)(gen_code_ptr + 52 + 2) = ((long)(&cc_table) + 336 + 0x8000) >> 16;
    gen_code_ptr += 140;
}
break;

case INDEX_op_roll_T0_T1: {
    extern void op_roll_T0_T1();
    memcpy(gen_code_ptr, (void *)((char *)&op_roll_T0_T1+0), 12);
    gen_code_ptr += 12;
}
break;

case INDEX_op_roll_T0_T1_cc: {
    extern void op_roll_T0_T1_cc();
    extern char cc_table __attribute__((unused));
    extern char cc_table __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_roll_T0_T1_cc+0), 120);
    *(uint16_t *)(gen_code_ptr + 44 + 2) = ((long)(&cc_table) + 336);
    *(uint16_t *)(gen_code_ptr + 36 + 2) = ((long)(&cc_table) + 336 + 0x8000) >> 16;
    gen_code_ptr += 120;
}
break;

case INDEX_op_roll_raw_T0_T1: {
    extern void op_roll_raw_T0_T1();
    memcpy(gen_code_ptr, (void *)((char *)&op_roll_raw_T0_T1+0), 16);
    gen_code_ptr += 16;
}
break;

case INDEX_op_roll_raw_T0_T1_cc: {
    extern void op_roll_raw_T0_T1_cc();
    extern char cc_table __attribute__((unused));
    extern char cc_table __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_roll_raw_T0_T1_cc+0), 124);
    *(uint16_t *)(gen_code_ptr + 48 + 2) = ((long)(&cc_table) + 336);
    *(uint16_t *)(gen_code_ptr + 40 + 2) = ((long)(&cc_table) + 336 + 0x8000) >> 16;
    gen_code_ptr += 124;
}
break;

case INDEX_op_rolw_T0_T1: {
    extern void op_rolw_T0_T1();
    memcpy(gen_code_ptr, (void *)((char *)&op_rolw_T0_T1+0), 28);
    gen_code_ptr += 28;
}
break;

case INDEX_op_rolw_T0_T1_cc: {
    extern void op_rolw_T0_T1_cc();
    extern char cc_table __attribute__((unused));
    extern char cc_table __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_rolw_T0_T1_cc+0), 136);
    *(uint16_t *)(gen_code_ptr + 60 + 2) = ((long)(&cc_table) + 336);
    *(uint16_t *)(gen_code_ptr + 52 + 2) = ((long)(&cc_table) + 336 + 0x8000) >> 16;
    gen_code_ptr += 136;
}
break;

case INDEX_op_rolw_raw_T0_T1: {
    extern void op_rolw_raw_T0_T1();
    memcpy(gen_code_ptr, (void *)((char *)&op_rolw_raw_T0_T1+0), 32);
    gen_code_ptr += 32;
}
break;

case INDEX_op_rolw_raw_T0_T1_cc: {
    extern void op_rolw_raw_T0_T1_cc();
    extern char cc_table __attribute__((unused));
    extern char cc_table __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_rolw_raw_T0_T1_cc+0), 140);
    *(uint16_t *)(gen_code_ptr + 64 + 2) = ((long)(&cc_table) + 336);
    *(uint16_t *)(gen_code_ptr + 56 + 2) = ((long)(&cc_table) + 336 + 0x8000) >> 16;
    gen_code_ptr += 140;
}
break;

case INDEX_op_rorb_T0_T1: {
    extern void op_rorb_T0_T1();
    memcpy(gen_code_ptr, (void *)((char *)&op_rorb_T0_T1+0), 28);
    gen_code_ptr += 28;
}
break;

case INDEX_op_rorb_T0_T1_cc: {
    extern void op_rorb_T0_T1_cc();
    extern char cc_table __attribute__((unused));
    extern char cc_table __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_rorb_T0_T1_cc+0), 136);
    *(uint16_t *)(gen_code_ptr + 60 + 2) = ((long)(&cc_table) + 336);
    *(uint16_t *)(gen_code_ptr + 52 + 2) = ((long)(&cc_table) + 336 + 0x8000) >> 16;
    gen_code_ptr += 136;
}
break;

case INDEX_op_rorb_raw_T0_T1: {
    extern void op_rorb_raw_T0_T1();
    memcpy(gen_code_ptr, (void *)((char *)&op_rorb_raw_T0_T1+0), 32);
    gen_code_ptr += 32;
}
break;

case INDEX_op_rorb_raw_T0_T1_cc: {
    extern void op_rorb_raw_T0_T1_cc();
    extern char cc_table __attribute__((unused));
    extern char cc_table __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_rorb_raw_T0_T1_cc+0), 140);
    *(uint16_t *)(gen_code_ptr + 64 + 2) = ((long)(&cc_table) + 336);
    *(uint16_t *)(gen_code_ptr + 52 + 2) = ((long)(&cc_table) + 336 + 0x8000) >> 16;
    gen_code_ptr += 140;
}
break;

case INDEX_op_rorl_T0_T1: {
    extern void op_rorl_T0_T1();
    memcpy(gen_code_ptr, (void *)((char *)&op_rorl_T0_T1+0), 24);
    gen_code_ptr += 24;
}
break;

case INDEX_op_rorl_T0_T1_cc: {
    extern void op_rorl_T0_T1_cc();
    extern char cc_table __attribute__((unused));
    extern char cc_table __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_rorl_T0_T1_cc+0), 132);
    *(uint16_t *)(gen_code_ptr + 56 + 2) = ((long)(&cc_table) + 336);
    *(uint16_t *)(gen_code_ptr + 48 + 2) = ((long)(&cc_table) + 336 + 0x8000) >> 16;
    gen_code_ptr += 132;
}
break;

case INDEX_op_rorl_raw_T0_T1: {
    extern void op_rorl_raw_T0_T1();
    memcpy(gen_code_ptr, (void *)((char *)&op_rorl_raw_T0_T1+0), 28);
    gen_code_ptr += 28;
}
break;

case INDEX_op_rorl_raw_T0_T1_cc: {
    extern void op_rorl_raw_T0_T1_cc();
    extern char cc_table __attribute__((unused));
    extern char cc_table __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_rorl_raw_T0_T1_cc+0), 136);
    *(uint16_t *)(gen_code_ptr + 60 + 2) = ((long)(&cc_table) + 336);
    *(uint16_t *)(gen_code_ptr + 52 + 2) = ((long)(&cc_table) + 336 + 0x8000) >> 16;
    gen_code_ptr += 136;
}
break;

case INDEX_op_rorw_T0_T1: {
    extern void op_rorw_T0_T1();
    memcpy(gen_code_ptr, (void *)((char *)&op_rorw_T0_T1+0), 28);
    gen_code_ptr += 28;
}
break;

case INDEX_op_rorw_T0_T1_cc: {
    extern void op_rorw_T0_T1_cc();
    extern char cc_table __attribute__((unused));
    extern char cc_table __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_rorw_T0_T1_cc+0), 136);
    *(uint16_t *)(gen_code_ptr + 60 + 2) = ((long)(&cc_table) + 336);
    *(uint16_t *)(gen_code_ptr + 52 + 2) = ((long)(&cc_table) + 336 + 0x8000) >> 16;
    gen_code_ptr += 136;
}
break;

case INDEX_op_rorw_raw_T0_T1: {
    extern void op_rorw_raw_T0_T1();
    memcpy(gen_code_ptr, (void *)((char *)&op_rorw_raw_T0_T1+0), 32);
    gen_code_ptr += 32;
}
break;

case INDEX_op_rorw_raw_T0_T1_cc: {
    extern void op_rorw_raw_T0_T1_cc();
    extern char cc_table __attribute__((unused));
    extern char cc_table __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_rorw_raw_T0_T1_cc+0), 140);
    *(uint16_t *)(gen_code_ptr + 64 + 2) = ((long)(&cc_table) + 336);
    *(uint16_t *)(gen_code_ptr + 56 + 2) = ((long)(&cc_table) + 336 + 0x8000) >> 16;
    gen_code_ptr += 140;
}
break;

case INDEX_op_rsm: {
    extern void op_rsm();
    extern char helper_rsm __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_rsm+0), 28);
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 12) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 12) = (*(uint32_t *)(gen_code_ptr + 12) & ~0x03fffffc) | ((imm + ((long)op_rsm - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    gen_code_ptr += 28;
}
break;

case INDEX_op_rsqrtps: {
    long param1, param2;
    extern void op_rsqrtps();
    extern char approx_rsqrt __attribute__((unused));
    extern char approx_rsqrt __attribute__((unused));
    extern char approx_rsqrt __attribute__((unused));
    extern char approx_rsqrt __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_rsqrtps+0), 104);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 80) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 80) = (*(uint32_t *)(gen_code_ptr + 80) & ~0x03fffffc) | ((imm + ((long)op_rsqrtps - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 68) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 68) = (*(uint32_t *)(gen_code_ptr + 68) & ~0x03fffffc) | ((imm + ((long)op_rsqrtps - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 56) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 56) = (*(uint32_t *)(gen_code_ptr + 56) & ~0x03fffffc) | ((imm + ((long)op_rsqrtps - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 44) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 44) = (*(uint32_t *)(gen_code_ptr + 44) & ~0x03fffffc) | ((imm + ((long)op_rsqrtps - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    *(uint16_t *)(gen_code_ptr + 28 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 20 + 2) = (param1 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param2 + 0 + 0x8000) >> 16;
    gen_code_ptr += 104;
}
break;

case INDEX_op_rsqrtss: {
    long param1, param2;
    extern void op_rsqrtss();
    extern char approx_rsqrt __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_rsqrtss+0), 68);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 44) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 44) = (*(uint32_t *)(gen_code_ptr + 44) & ~0x03fffffc) | ((imm + ((long)op_rsqrtss - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    *(uint16_t *)(gen_code_ptr + 36 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 28 + 2) = (param1 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param2 + 0 + 0x8000) >> 16;
    gen_code_ptr += 68;
}
break;

case INDEX_op_salc: {
    extern void op_salc();
    extern char cc_table __attribute__((unused));
    extern char cc_table __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_salc+0), 68);
    *(uint16_t *)(gen_code_ptr + 20 + 2) = ((long)(&cc_table) + 336);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = ((long)(&cc_table) + 336 + 0x8000) >> 16;
    gen_code_ptr += 68;
}
break;

case INDEX_op_sarb_T0_T1: {
    extern void op_sarb_T0_T1();
    memcpy(gen_code_ptr, (void *)((char *)&op_sarb_T0_T1+0), 12);
    gen_code_ptr += 12;
}
break;

case INDEX_op_sarb_T0_T1_cc: {
    extern void op_sarb_T0_T1_cc();
    memcpy(gen_code_ptr, (void *)((char *)&op_sarb_T0_T1_cc+0), 40);
    gen_code_ptr += 40;
}
break;

case INDEX_op_sarb_raw_T0_T1_cc: {
    extern void op_sarb_raw_T0_T1_cc();
    memcpy(gen_code_ptr, (void *)((char *)&op_sarb_raw_T0_T1_cc+0), 44);
    gen_code_ptr += 44;
}
break;

case INDEX_op_sarl_T0_T1: {
    extern void op_sarl_T0_T1();
    memcpy(gen_code_ptr, (void *)((char *)&op_sarl_T0_T1+0), 8);
    gen_code_ptr += 8;
}
break;

case INDEX_op_sarl_T0_T1_cc: {
    extern void op_sarl_T0_T1_cc();
    memcpy(gen_code_ptr, (void *)((char *)&op_sarl_T0_T1_cc+0), 40);
    gen_code_ptr += 40;
}
break;

case INDEX_op_sarl_raw_T0_T1_cc: {
    extern void op_sarl_raw_T0_T1_cc();
    memcpy(gen_code_ptr, (void *)((char *)&op_sarl_raw_T0_T1_cc+0), 44);
    gen_code_ptr += 44;
}
break;

case INDEX_op_sarw_T0_T1: {
    extern void op_sarw_T0_T1();
    memcpy(gen_code_ptr, (void *)((char *)&op_sarw_T0_T1+0), 12);
    gen_code_ptr += 12;
}
break;

case INDEX_op_sarw_T0_T1_cc: {
    extern void op_sarw_T0_T1_cc();
    memcpy(gen_code_ptr, (void *)((char *)&op_sarw_T0_T1_cc+0), 40);
    gen_code_ptr += 40;
}
break;

case INDEX_op_sarw_raw_T0_T1_cc: {
    extern void op_sarw_raw_T0_T1_cc();
    memcpy(gen_code_ptr, (void *)((char *)&op_sarw_raw_T0_T1_cc+0), 44);
    gen_code_ptr += 44;
}
break;

case INDEX_op_sbbb_T0_T1_cc: {
    extern void op_sbbb_T0_T1_cc();
    extern char cc_table __attribute__((unused));
    extern char cc_table __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_sbbb_T0_T1_cc+0), 84);
    *(uint16_t *)(gen_code_ptr + 20 + 2) = ((long)(&cc_table) + 336);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = ((long)(&cc_table) + 336 + 0x8000) >> 16;
    gen_code_ptr += 84;
}
break;

case INDEX_op_sbbb_raw_T0_T1_cc: {
    extern void op_sbbb_raw_T0_T1_cc();
    extern char cc_table __attribute__((unused));
    extern char cc_table __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_sbbb_raw_T0_T1_cc+0), 88);
    *(uint16_t *)(gen_code_ptr + 20 + 2) = ((long)(&cc_table) + 336);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = ((long)(&cc_table) + 336 + 0x8000) >> 16;
    gen_code_ptr += 88;
}
break;

case INDEX_op_sbbl_T0_T1_cc: {
    extern void op_sbbl_T0_T1_cc();
    extern char cc_table __attribute__((unused));
    extern char cc_table __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_sbbl_T0_T1_cc+0), 84);
    *(uint16_t *)(gen_code_ptr + 20 + 2) = ((long)(&cc_table) + 336);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = ((long)(&cc_table) + 336 + 0x8000) >> 16;
    gen_code_ptr += 84;
}
break;

case INDEX_op_sbbl_raw_T0_T1_cc: {
    extern void op_sbbl_raw_T0_T1_cc();
    extern char cc_table __attribute__((unused));
    extern char cc_table __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_sbbl_raw_T0_T1_cc+0), 88);
    *(uint16_t *)(gen_code_ptr + 20 + 2) = ((long)(&cc_table) + 336);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = ((long)(&cc_table) + 336 + 0x8000) >> 16;
    gen_code_ptr += 88;
}
break;

case INDEX_op_sbbw_T0_T1_cc: {
    extern void op_sbbw_T0_T1_cc();
    extern char cc_table __attribute__((unused));
    extern char cc_table __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_sbbw_T0_T1_cc+0), 84);
    *(uint16_t *)(gen_code_ptr + 20 + 2) = ((long)(&cc_table) + 336);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = ((long)(&cc_table) + 336 + 0x8000) >> 16;
    gen_code_ptr += 84;
}
break;

case INDEX_op_sbbw_raw_T0_T1_cc: {
    extern void op_sbbw_raw_T0_T1_cc();
    extern char cc_table __attribute__((unused));
    extern char cc_table __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_sbbw_raw_T0_T1_cc+0), 88);
    *(uint16_t *)(gen_code_ptr + 20 + 2) = ((long)(&cc_table) + 336);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = ((long)(&cc_table) + 336 + 0x8000) >> 16;
    gen_code_ptr += 88;
}
break;

case INDEX_op_set_cc_op: {
    long param1;
    extern void op_set_cc_op();
    memcpy(gen_code_ptr, (void *)((char *)&op_set_cc_op+0), 12);
    param1 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 12;
}
break;

case INDEX_op_set_inhibit_irq: {
    extern void op_set_inhibit_irq();
    memcpy(gen_code_ptr, (void *)((char *)&op_set_inhibit_irq+0), 12);
    gen_code_ptr += 12;
}
break;

case INDEX_op_setb_T0_cc: {
    extern void op_setb_T0_cc();
    extern char cc_table __attribute__((unused));
    extern char cc_table __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_setb_T0_cc+0), 60);
    *(uint16_t *)(gen_code_ptr + 20 + 2) = ((long)(&cc_table) + 336);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = ((long)(&cc_table) + 336 + 0x8000) >> 16;
    gen_code_ptr += 60;
}
break;

case INDEX_op_setb_T0_subb: {
    extern void op_setb_T0_subb();
    memcpy(gen_code_ptr, (void *)((char *)&op_setb_T0_subb+0), 32);
    gen_code_ptr += 32;
}
break;

case INDEX_op_setb_T0_subl: {
    extern void op_setb_T0_subl();
    memcpy(gen_code_ptr, (void *)((char *)&op_setb_T0_subl+0), 24);
    gen_code_ptr += 24;
}
break;

case INDEX_op_setb_T0_subw: {
    extern void op_setb_T0_subw();
    memcpy(gen_code_ptr, (void *)((char *)&op_setb_T0_subw+0), 32);
    gen_code_ptr += 32;
}
break;

case INDEX_op_setbe_T0_cc: {
    extern void op_setbe_T0_cc();
    extern char cc_table __attribute__((unused));
    extern char cc_table __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_setbe_T0_cc+0), 64);
    *(uint16_t *)(gen_code_ptr + 20 + 2) = ((long)(&cc_table) + 336);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = ((long)(&cc_table) + 336 + 0x8000) >> 16;
    gen_code_ptr += 64;
}
break;

case INDEX_op_setbe_T0_subb: {
    extern void op_setbe_T0_subb();
    memcpy(gen_code_ptr, (void *)((char *)&op_setbe_T0_subb+0), 32);
    gen_code_ptr += 32;
}
break;

case INDEX_op_setbe_T0_subl: {
    extern void op_setbe_T0_subl();
    memcpy(gen_code_ptr, (void *)((char *)&op_setbe_T0_subl+0), 24);
    gen_code_ptr += 24;
}
break;

case INDEX_op_setbe_T0_subw: {
    extern void op_setbe_T0_subw();
    memcpy(gen_code_ptr, (void *)((char *)&op_setbe_T0_subw+0), 32);
    gen_code_ptr += 32;
}
break;

case INDEX_op_setl_T0_cc: {
    extern void op_setl_T0_cc();
    extern char cc_table __attribute__((unused));
    extern char cc_table __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_setl_T0_cc+0), 64);
    *(uint16_t *)(gen_code_ptr + 20 + 2) = ((long)(&cc_table) + 336);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = ((long)(&cc_table) + 336 + 0x8000) >> 16;
    gen_code_ptr += 64;
}
break;

case INDEX_op_setl_T0_subb: {
    extern void op_setl_T0_subb();
    memcpy(gen_code_ptr, (void *)((char *)&op_setl_T0_subb+0), 40);
    gen_code_ptr += 40;
}
break;

case INDEX_op_setl_T0_subl: {
    extern void op_setl_T0_subl();
    memcpy(gen_code_ptr, (void *)((char *)&op_setl_T0_subl+0), 32);
    gen_code_ptr += 32;
}
break;

case INDEX_op_setl_T0_subw: {
    extern void op_setl_T0_subw();
    memcpy(gen_code_ptr, (void *)((char *)&op_setl_T0_subw+0), 40);
    gen_code_ptr += 40;
}
break;

case INDEX_op_setle_T0_cc: {
    extern void op_setle_T0_cc();
    extern char cc_table __attribute__((unused));
    extern char cc_table __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_setle_T0_cc+0), 88);
    *(uint16_t *)(gen_code_ptr + 20 + 2) = ((long)(&cc_table) + 336);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = ((long)(&cc_table) + 336 + 0x8000) >> 16;
    gen_code_ptr += 88;
}
break;

case INDEX_op_setle_T0_subb: {
    extern void op_setle_T0_subb();
    memcpy(gen_code_ptr, (void *)((char *)&op_setle_T0_subb+0), 40);
    gen_code_ptr += 40;
}
break;

case INDEX_op_setle_T0_subl: {
    extern void op_setle_T0_subl();
    memcpy(gen_code_ptr, (void *)((char *)&op_setle_T0_subl+0), 32);
    gen_code_ptr += 32;
}
break;

case INDEX_op_setle_T0_subw: {
    extern void op_setle_T0_subw();
    memcpy(gen_code_ptr, (void *)((char *)&op_setle_T0_subw+0), 40);
    gen_code_ptr += 40;
}
break;

case INDEX_op_seto_T0_cc: {
    extern void op_seto_T0_cc();
    extern char cc_table __attribute__((unused));
    extern char cc_table __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_seto_T0_cc+0), 56);
    *(uint16_t *)(gen_code_ptr + 20 + 2) = ((long)(&cc_table) + 336);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = ((long)(&cc_table) + 336 + 0x8000) >> 16;
    gen_code_ptr += 56;
}
break;

case INDEX_op_setp_T0_cc: {
    extern void op_setp_T0_cc();
    extern char cc_table __attribute__((unused));
    extern char cc_table __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_setp_T0_cc+0), 56);
    *(uint16_t *)(gen_code_ptr + 20 + 2) = ((long)(&cc_table) + 336);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = ((long)(&cc_table) + 336 + 0x8000) >> 16;
    gen_code_ptr += 56;
}
break;

case INDEX_op_sets_T0_cc: {
    extern void op_sets_T0_cc();
    extern char cc_table __attribute__((unused));
    extern char cc_table __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_sets_T0_cc+0), 56);
    *(uint16_t *)(gen_code_ptr + 20 + 2) = ((long)(&cc_table) + 336);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = ((long)(&cc_table) + 336 + 0x8000) >> 16;
    gen_code_ptr += 56;
}
break;

case INDEX_op_sets_T0_subb: {
    extern void op_sets_T0_subb();
    memcpy(gen_code_ptr, (void *)((char *)&op_sets_T0_subb+0), 8);
    gen_code_ptr += 8;
}
break;

case INDEX_op_sets_T0_subl: {
    extern void op_sets_T0_subl();
    memcpy(gen_code_ptr, (void *)((char *)&op_sets_T0_subl+0), 8);
    gen_code_ptr += 8;
}
break;

case INDEX_op_sets_T0_subw: {
    extern void op_sets_T0_subw();
    memcpy(gen_code_ptr, (void *)((char *)&op_sets_T0_subw+0), 8);
    gen_code_ptr += 8;
}
break;

case INDEX_op_setz_T0_cc: {
    extern void op_setz_T0_cc();
    extern char cc_table __attribute__((unused));
    extern char cc_table __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_setz_T0_cc+0), 56);
    *(uint16_t *)(gen_code_ptr + 20 + 2) = ((long)(&cc_table) + 336);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = ((long)(&cc_table) + 336 + 0x8000) >> 16;
    gen_code_ptr += 56;
}
break;

case INDEX_op_setz_T0_subb: {
    extern void op_setz_T0_subb();
    memcpy(gen_code_ptr, (void *)((char *)&op_setz_T0_subb+0), 12);
    gen_code_ptr += 12;
}
break;

case INDEX_op_setz_T0_subl: {
    extern void op_setz_T0_subl();
    memcpy(gen_code_ptr, (void *)((char *)&op_setz_T0_subl+0), 12);
    gen_code_ptr += 12;
}
break;

case INDEX_op_setz_T0_subw: {
    extern void op_setz_T0_subw();
    memcpy(gen_code_ptr, (void *)((char *)&op_setz_T0_subw+0), 12);
    gen_code_ptr += 12;
}
break;

case INDEX_op_shlb_T0_T1: {
    extern void op_shlb_T0_T1();
    memcpy(gen_code_ptr, (void *)((char *)&op_shlb_T0_T1+0), 8);
    gen_code_ptr += 8;
}
break;

case INDEX_op_shlb_T0_T1_cc: {
    extern void op_shlb_T0_T1_cc();
    memcpy(gen_code_ptr, (void *)((char *)&op_shlb_T0_T1_cc+0), 40);
    gen_code_ptr += 40;
}
break;

case INDEX_op_shlb_raw_T0_T1_cc: {
    extern void op_shlb_raw_T0_T1_cc();
    memcpy(gen_code_ptr, (void *)((char *)&op_shlb_raw_T0_T1_cc+0), 44);
    gen_code_ptr += 44;
}
break;

case INDEX_op_shldl_T0_T1_ECX_cc: {
    extern void op_shldl_T0_T1_ECX_cc();
    memcpy(gen_code_ptr, (void *)((char *)&op_shldl_T0_T1_ECX_cc+0), 48);
    gen_code_ptr += 48;
}
break;

case INDEX_op_shldl_T0_T1_im_cc: {
    long param1;
    extern void op_shldl_T0_T1_im_cc();
    memcpy(gen_code_ptr, (void *)((char *)&op_shldl_T0_T1_im_cc+0), 40);
    param1 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 40;
}
break;

case INDEX_op_shldl_raw_T0_T1_ECX_cc: {
    extern void op_shldl_raw_T0_T1_ECX_cc();
    memcpy(gen_code_ptr, (void *)((char *)&op_shldl_raw_T0_T1_ECX_cc+0), 52);
    gen_code_ptr += 52;
}
break;

case INDEX_op_shldl_raw_T0_T1_im_cc: {
    long param1;
    extern void op_shldl_raw_T0_T1_im_cc();
    memcpy(gen_code_ptr, (void *)((char *)&op_shldl_raw_T0_T1_im_cc+0), 44);
    param1 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 44;
}
break;

case INDEX_op_shldw_T0_T1_ECX_cc: {
    extern void op_shldw_T0_T1_ECX_cc();
    memcpy(gen_code_ptr, (void *)((char *)&op_shldw_T0_T1_ECX_cc+0), 72);
    gen_code_ptr += 72;
}
break;

case INDEX_op_shldw_T0_T1_im_cc: {
    long param1;
    extern void op_shldw_T0_T1_im_cc();
    memcpy(gen_code_ptr, (void *)((char *)&op_shldw_T0_T1_im_cc+0), 64);
    param1 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 64;
}
break;

case INDEX_op_shldw_raw_T0_T1_ECX_cc: {
    extern void op_shldw_raw_T0_T1_ECX_cc();
    memcpy(gen_code_ptr, (void *)((char *)&op_shldw_raw_T0_T1_ECX_cc+0), 76);
    gen_code_ptr += 76;
}
break;

case INDEX_op_shldw_raw_T0_T1_im_cc: {
    long param1;
    extern void op_shldw_raw_T0_T1_im_cc();
    memcpy(gen_code_ptr, (void *)((char *)&op_shldw_raw_T0_T1_im_cc+0), 68);
    param1 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 68;
}
break;

case INDEX_op_shll_T0_T1: {
    extern void op_shll_T0_T1();
    memcpy(gen_code_ptr, (void *)((char *)&op_shll_T0_T1+0), 8);
    gen_code_ptr += 8;
}
break;

case INDEX_op_shll_T0_T1_cc: {
    extern void op_shll_T0_T1_cc();
    memcpy(gen_code_ptr, (void *)((char *)&op_shll_T0_T1_cc+0), 36);
    gen_code_ptr += 36;
}
break;

case INDEX_op_shll_raw_T0_T1_cc: {
    extern void op_shll_raw_T0_T1_cc();
    memcpy(gen_code_ptr, (void *)((char *)&op_shll_raw_T0_T1_cc+0), 40);
    gen_code_ptr += 40;
}
break;

case INDEX_op_shlw_T0_T1: {
    extern void op_shlw_T0_T1();
    memcpy(gen_code_ptr, (void *)((char *)&op_shlw_T0_T1+0), 8);
    gen_code_ptr += 8;
}
break;

case INDEX_op_shlw_T0_T1_cc: {
    extern void op_shlw_T0_T1_cc();
    memcpy(gen_code_ptr, (void *)((char *)&op_shlw_T0_T1_cc+0), 40);
    gen_code_ptr += 40;
}
break;

case INDEX_op_shlw_raw_T0_T1_cc: {
    extern void op_shlw_raw_T0_T1_cc();
    memcpy(gen_code_ptr, (void *)((char *)&op_shlw_raw_T0_T1_cc+0), 44);
    gen_code_ptr += 44;
}
break;

case INDEX_op_shrb_T0_T1: {
    extern void op_shrb_T0_T1();
    memcpy(gen_code_ptr, (void *)((char *)&op_shrb_T0_T1+0), 12);
    gen_code_ptr += 12;
}
break;

case INDEX_op_shrb_T0_T1_cc: {
    extern void op_shrb_T0_T1_cc();
    memcpy(gen_code_ptr, (void *)((char *)&op_shrb_T0_T1_cc+0), 40);
    gen_code_ptr += 40;
}
break;

case INDEX_op_shrb_raw_T0_T1_cc: {
    extern void op_shrb_raw_T0_T1_cc();
    memcpy(gen_code_ptr, (void *)((char *)&op_shrb_raw_T0_T1_cc+0), 44);
    gen_code_ptr += 44;
}
break;

case INDEX_op_shrdl_T0_T1_ECX_cc: {
    extern void op_shrdl_T0_T1_ECX_cc();
    memcpy(gen_code_ptr, (void *)((char *)&op_shrdl_T0_T1_ECX_cc+0), 48);
    gen_code_ptr += 48;
}
break;

case INDEX_op_shrdl_T0_T1_im_cc: {
    long param1;
    extern void op_shrdl_T0_T1_im_cc();
    memcpy(gen_code_ptr, (void *)((char *)&op_shrdl_T0_T1_im_cc+0), 40);
    param1 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 40;
}
break;

case INDEX_op_shrdl_raw_T0_T1_ECX_cc: {
    extern void op_shrdl_raw_T0_T1_ECX_cc();
    memcpy(gen_code_ptr, (void *)((char *)&op_shrdl_raw_T0_T1_ECX_cc+0), 52);
    gen_code_ptr += 52;
}
break;

case INDEX_op_shrdl_raw_T0_T1_im_cc: {
    long param1;
    extern void op_shrdl_raw_T0_T1_im_cc();
    memcpy(gen_code_ptr, (void *)((char *)&op_shrdl_raw_T0_T1_im_cc+0), 44);
    param1 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 44;
}
break;

case INDEX_op_shrdw_T0_T1_ECX_cc: {
    extern void op_shrdw_T0_T1_ECX_cc();
    memcpy(gen_code_ptr, (void *)((char *)&op_shrdw_T0_T1_ECX_cc+0), 72);
    gen_code_ptr += 72;
}
break;

case INDEX_op_shrdw_T0_T1_im_cc: {
    long param1;
    extern void op_shrdw_T0_T1_im_cc();
    memcpy(gen_code_ptr, (void *)((char *)&op_shrdw_T0_T1_im_cc+0), 64);
    param1 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 64;
}
break;

case INDEX_op_shrdw_raw_T0_T1_ECX_cc: {
    extern void op_shrdw_raw_T0_T1_ECX_cc();
    memcpy(gen_code_ptr, (void *)((char *)&op_shrdw_raw_T0_T1_ECX_cc+0), 76);
    gen_code_ptr += 76;
}
break;

case INDEX_op_shrdw_raw_T0_T1_im_cc: {
    long param1;
    extern void op_shrdw_raw_T0_T1_im_cc();
    memcpy(gen_code_ptr, (void *)((char *)&op_shrdw_raw_T0_T1_im_cc+0), 68);
    param1 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 68;
}
break;

case INDEX_op_shrl_T0_T1: {
    extern void op_shrl_T0_T1();
    memcpy(gen_code_ptr, (void *)((char *)&op_shrl_T0_T1+0), 8);
    gen_code_ptr += 8;
}
break;

case INDEX_op_shrl_T0_T1_cc: {
    extern void op_shrl_T0_T1_cc();
    memcpy(gen_code_ptr, (void *)((char *)&op_shrl_T0_T1_cc+0), 36);
    gen_code_ptr += 36;
}
break;

case INDEX_op_shrl_raw_T0_T1_cc: {
    extern void op_shrl_raw_T0_T1_cc();
    memcpy(gen_code_ptr, (void *)((char *)&op_shrl_raw_T0_T1_cc+0), 40);
    gen_code_ptr += 40;
}
break;

case INDEX_op_shrw_T0_T1: {
    extern void op_shrw_T0_T1();
    memcpy(gen_code_ptr, (void *)((char *)&op_shrw_T0_T1+0), 12);
    gen_code_ptr += 12;
}
break;

case INDEX_op_shrw_T0_T1_cc: {
    extern void op_shrw_T0_T1_cc();
    memcpy(gen_code_ptr, (void *)((char *)&op_shrw_T0_T1_cc+0), 40);
    gen_code_ptr += 40;
}
break;

case INDEX_op_shrw_raw_T0_T1_cc: {
    extern void op_shrw_raw_T0_T1_cc();
    memcpy(gen_code_ptr, (void *)((char *)&op_shrw_raw_T0_T1_cc+0), 44);
    gen_code_ptr += 44;
}
break;

case INDEX_op_shufpd: {
    long param1, param2, param3;
    extern void op_shufpd();
    memcpy(gen_code_ptr, (void *)((char *)&op_shufpd+0), 112);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    param3 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 44 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 32 + 2) = (param1 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param3 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param3 + 0 + 0x8000) >> 16;
    gen_code_ptr += 112;
}
break;

case INDEX_op_shufps: {
    long param1, param2, param3;
    extern void op_shufps();
    memcpy(gen_code_ptr, (void *)((char *)&op_shufps+0), 100);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    param3 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 24 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 20 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param3 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param1 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param3 + 0 + 0x8000) >> 16;
    gen_code_ptr += 100;
}
break;

case INDEX_op_single_step: {
    extern void op_single_step();
    extern char helper_single_step __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_single_step+0), 28);
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 12) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 12) = (*(uint32_t *)(gen_code_ptr + 12) & ~0x03fffffc) | ((imm + ((long)op_single_step - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    gen_code_ptr += 28;
}
break;

case INDEX_op_skinit: {
    extern void op_skinit();
    extern char helper_skinit __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_skinit+0), 28);
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 12) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 12) = (*(uint32_t *)(gen_code_ptr + 12) & ~0x03fffffc) | ((imm + ((long)op_skinit - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    gen_code_ptr += 28;
}
break;

case INDEX_op_sqrtpd: {
    long param1, param2;
    extern void op_sqrtpd();
    extern char float64_sqrt __attribute__((unused));
    extern char float64_sqrt __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_sqrtpd+0), 88);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 64) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 64) = (*(uint32_t *)(gen_code_ptr + 64) & ~0x03fffffc) | ((imm + ((long)op_sqrtpd - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 48) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 48) = (*(uint32_t *)(gen_code_ptr + 48) & ~0x03fffffc) | ((imm + ((long)op_sqrtpd - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    *(uint16_t *)(gen_code_ptr + 28 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 20 + 2) = (param1 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param2 + 0 + 0x8000) >> 16;
    gen_code_ptr += 88;
}
break;

case INDEX_op_sqrtps: {
    long param1, param2;
    extern void op_sqrtps();
    extern char float32_sqrt __attribute__((unused));
    extern char float32_sqrt __attribute__((unused));
    extern char float32_sqrt __attribute__((unused));
    extern char float32_sqrt __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_sqrtps+0), 120);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 96) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 96) = (*(uint32_t *)(gen_code_ptr + 96) & ~0x03fffffc) | ((imm + ((long)op_sqrtps - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 80) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 80) = (*(uint32_t *)(gen_code_ptr + 80) & ~0x03fffffc) | ((imm + ((long)op_sqrtps - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 64) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 64) = (*(uint32_t *)(gen_code_ptr + 64) & ~0x03fffffc) | ((imm + ((long)op_sqrtps - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 48) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 48) = (*(uint32_t *)(gen_code_ptr + 48) & ~0x03fffffc) | ((imm + ((long)op_sqrtps - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    *(uint16_t *)(gen_code_ptr + 28 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 20 + 2) = (param1 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param2 + 0 + 0x8000) >> 16;
    gen_code_ptr += 120;
}
break;

case INDEX_op_sqrtsd: {
    long param1, param2;
    extern void op_sqrtsd();
    extern char float64_sqrt __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_sqrtsd+0), 72);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 48) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 48) = (*(uint32_t *)(gen_code_ptr + 48) & ~0x03fffffc) | ((imm + ((long)op_sqrtsd - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    *(uint16_t *)(gen_code_ptr + 36 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 28 + 2) = (param1 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param2 + 0 + 0x8000) >> 16;
    gen_code_ptr += 72;
}
break;

case INDEX_op_sqrtss: {
    long param1, param2;
    extern void op_sqrtss();
    extern char float32_sqrt __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_sqrtss+0), 72);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 48) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 48) = (*(uint32_t *)(gen_code_ptr + 48) & ~0x03fffffc) | ((imm + ((long)op_sqrtss - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    *(uint16_t *)(gen_code_ptr + 36 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 28 + 2) = (param1 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param2 + 0 + 0x8000) >> 16;
    gen_code_ptr += 72;
}
break;

case INDEX_op_stb_raw_T0_A0: {
    extern void op_stb_raw_T0_A0();
    memcpy(gen_code_ptr, (void *)((char *)&op_stb_raw_T0_A0+0), 4);
    gen_code_ptr += 4;
}
break;

case INDEX_op_stc: {
    extern void op_stc();
    extern char cc_table __attribute__((unused));
    extern char cc_table __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_stc+0), 60);
    *(uint16_t *)(gen_code_ptr + 20 + 2) = ((long)(&cc_table) + 336);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = ((long)(&cc_table) + 336 + 0x8000) >> 16;
    gen_code_ptr += 60;
}
break;

case INDEX_op_std: {
    extern void op_std();
    memcpy(gen_code_ptr, (void *)((char *)&op_std+0), 8);
    gen_code_ptr += 8;
}
break;

case INDEX_op_stgi: {
    extern void op_stgi();
    extern char helper_stgi __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_stgi+0), 28);
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 12) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 12) = (*(uint32_t *)(gen_code_ptr + 12) & ~0x03fffffc) | ((imm + ((long)op_stgi - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    gen_code_ptr += 28;
}
break;

case INDEX_op_sti: {
    extern void op_sti();
    memcpy(gen_code_ptr, (void *)((char *)&op_sti+0), 12);
    gen_code_ptr += 12;
}
break;

case INDEX_op_stl_raw_T0_A0: {
    extern void op_stl_raw_T0_A0();
    memcpy(gen_code_ptr, (void *)((char *)&op_stl_raw_T0_A0+0), 4);
    gen_code_ptr += 4;
}
break;

case INDEX_op_stl_raw_T1_A0: {
    extern void op_stl_raw_T1_A0();
    memcpy(gen_code_ptr, (void *)((char *)&op_stl_raw_T1_A0+0), 4);
    gen_code_ptr += 4;
}
break;

case INDEX_op_sto_raw_env_A0: {
    long param1;
    extern void op_sto_raw_env_A0();
    memcpy(gen_code_ptr, (void *)((char *)&op_sto_raw_env_A0+0), 56);
    param1 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 56;
}
break;

case INDEX_op_stq_raw_env_A0: {
    long param1;
    extern void op_stq_raw_env_A0();
    memcpy(gen_code_ptr, (void *)((char *)&op_stq_raw_env_A0+0), 32);
    param1 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 32;
}
break;

case INDEX_op_stw_raw_T0_A0: {
    extern void op_stw_raw_T0_A0();
    memcpy(gen_code_ptr, (void *)((char *)&op_stw_raw_T0_A0+0), 4);
    gen_code_ptr += 4;
}
break;

case INDEX_op_stw_raw_T1_A0: {
    extern void op_stw_raw_T1_A0();
    memcpy(gen_code_ptr, (void *)((char *)&op_stw_raw_T1_A0+0), 4);
    gen_code_ptr += 4;
}
break;

case INDEX_op_subl_A0_2: {
    extern void op_subl_A0_2();
    memcpy(gen_code_ptr, (void *)((char *)&op_subl_A0_2+0), 4);
    gen_code_ptr += 4;
}
break;

case INDEX_op_subl_A0_4: {
    extern void op_subl_A0_4();
    memcpy(gen_code_ptr, (void *)((char *)&op_subl_A0_4+0), 4);
    gen_code_ptr += 4;
}
break;

case INDEX_op_subl_T0_T1: {
    extern void op_subl_T0_T1();
    memcpy(gen_code_ptr, (void *)((char *)&op_subl_T0_T1+0), 4);
    gen_code_ptr += 4;
}
break;

case INDEX_op_subpd: {
    long param1, param2;
    extern void op_subpd();
    memcpy(gen_code_ptr, (void *)((char *)&op_subpd+0), 56);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 56;
}
break;

case INDEX_op_subps: {
    long param1, param2;
    extern void op_subps();
    memcpy(gen_code_ptr, (void *)((char *)&op_subps+0), 88);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 88;
}
break;

case INDEX_op_subsd: {
    long param1, param2;
    extern void op_subsd();
    memcpy(gen_code_ptr, (void *)((char *)&op_subsd+0), 40);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 40;
}
break;

case INDEX_op_subss: {
    long param1, param2;
    extern void op_subss();
    memcpy(gen_code_ptr, (void *)((char *)&op_subss+0), 40);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 8 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 40;
}
break;

case INDEX_op_svm_check_intercept: {
    long param1, param2;
    extern void op_svm_check_intercept();
    extern char svm_check_intercept_param __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_svm_check_intercept+0), 60);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 44) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 44) = (*(uint32_t *)(gen_code_ptr + 44) & ~0x03fffffc) | ((imm + ((long)op_svm_check_intercept - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    *(uint16_t *)(gen_code_ptr + 16 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 60;
}
break;

case INDEX_op_svm_check_intercept_param: {
    long param1, param2;
    extern void op_svm_check_intercept_param();
    extern char svm_check_intercept_param __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_svm_check_intercept_param+0), 60);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 44) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 44) = (*(uint32_t *)(gen_code_ptr + 44) & ~0x03fffffc) | ((imm + ((long)op_svm_check_intercept_param - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    *(uint16_t *)(gen_code_ptr + 16 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 60;
}
break;

case INDEX_op_svm_vmexit: {
    long param1, param2;
    extern void op_svm_vmexit();
    extern char vmexit __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_svm_vmexit+0), 64);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 48) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 48) = (*(uint32_t *)(gen_code_ptr + 48) & ~0x03fffffc) | ((imm + ((long)op_svm_vmexit - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    *(uint16_t *)(gen_code_ptr + 16 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 64;
}
break;

case INDEX_op_sysenter: {
    extern void op_sysenter();
    extern char helper_sysenter __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_sysenter+0), 28);
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 12) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 12) = (*(uint32_t *)(gen_code_ptr + 12) & ~0x03fffffc) | ((imm + ((long)op_sysenter - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    gen_code_ptr += 28;
}
break;

case INDEX_op_sysexit: {
    extern void op_sysexit();
    extern char helper_sysexit __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_sysexit+0), 28);
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 12) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 12) = (*(uint32_t *)(gen_code_ptr + 12) & ~0x03fffffc) | ((imm + ((long)op_sysexit - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    gen_code_ptr += 28;
}
break;

case INDEX_op_testl_T0_T1_cc: {
    extern void op_testl_T0_T1_cc();
    memcpy(gen_code_ptr, (void *)((char *)&op_testl_T0_T1_cc+0), 8);
    gen_code_ptr += 8;
}
break;

case INDEX_op_ucomisd: {
    long param1, param2;
    extern void op_ucomisd();
    extern char comis_eflags __attribute__((unused));
    extern char comis_eflags __attribute__((unused));
    extern char float64_compare_quiet __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_ucomisd+0), 88);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 56 + 2) = ((long)(&comis_eflags) + 0);
    *(uint16_t *)(gen_code_ptr + 52 + 2) = ((long)(&comis_eflags) + 0 + 0x8000) >> 16;
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 48) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 48) = (*(uint32_t *)(gen_code_ptr + 48) & ~0x03fffffc) | ((imm + ((long)op_ucomisd - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    *(uint16_t *)(gen_code_ptr + 16 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 88;
}
break;

case INDEX_op_ucomiss: {
    long param1, param2;
    extern void op_ucomiss();
    extern char comis_eflags __attribute__((unused));
    extern char comis_eflags __attribute__((unused));
    extern char float32_compare_quiet __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_ucomiss+0), 88);
    param1 = *opparam_ptr++;
    param2 = *opparam_ptr++;
    *(uint16_t *)(gen_code_ptr + 56 + 2) = ((long)(&comis_eflags) + 0);
    *(uint16_t *)(gen_code_ptr + 52 + 2) = ((long)(&comis_eflags) + 0 + 0x8000) >> 16;
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 48) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 48) = (*(uint32_t *)(gen_code_ptr + 48) & ~0x03fffffc) | ((imm + ((long)op_ucomiss - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    *(uint16_t *)(gen_code_ptr + 16 + 2) = (param2 + 0);
    *(uint16_t *)(gen_code_ptr + 12 + 2) = (param1 + 0);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = (param2 + 0 + 0x8000) >> 16;
    *(uint16_t *)(gen_code_ptr + 0 + 2) = (param1 + 0 + 0x8000) >> 16;
    gen_code_ptr += 88;
}
break;

case INDEX_op_unlock: {
    extern void op_unlock();
    extern char cpu_unlock __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_unlock+0), 28);
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 12) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 12) = (*(uint32_t *)(gen_code_ptr + 12) & ~0x03fffffc) | ((imm + ((long)op_unlock - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    gen_code_ptr += 28;
}
break;

case INDEX_op_update1_cc: {
    extern void op_update1_cc();
    memcpy(gen_code_ptr, (void *)((char *)&op_update1_cc+0), 4);
    gen_code_ptr += 4;
}
break;

case INDEX_op_update2_cc: {
    extern void op_update2_cc();
    memcpy(gen_code_ptr, (void *)((char *)&op_update2_cc+0), 8);
    gen_code_ptr += 8;
}
break;

case INDEX_op_update_bt_cc: {
    extern void op_update_bt_cc();
    memcpy(gen_code_ptr, (void *)((char *)&op_update_bt_cc+0), 4);
    gen_code_ptr += 4;
}
break;

case INDEX_op_update_inc_cc: {
    extern void op_update_inc_cc();
    extern char cc_table __attribute__((unused));
    extern char cc_table __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_update_inc_cc+0), 64);
    *(uint16_t *)(gen_code_ptr + 20 + 2) = ((long)(&cc_table) + 336);
    *(uint16_t *)(gen_code_ptr + 4 + 2) = ((long)(&cc_table) + 336 + 0x8000) >> 16;
    gen_code_ptr += 64;
}
break;

case INDEX_op_update_neg_cc: {
    extern void op_update_neg_cc();
    memcpy(gen_code_ptr, (void *)((char *)&op_update_neg_cc+0), 12);
    gen_code_ptr += 12;
}
break;

case INDEX_op_verr: {
    extern void op_verr();
    extern char helper_verr __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_verr+0), 28);
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 12) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 12) = (*(uint32_t *)(gen_code_ptr + 12) & ~0x03fffffc) | ((imm + ((long)op_verr - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    gen_code_ptr += 28;
}
break;

case INDEX_op_verw: {
    extern void op_verw();
    extern char helper_verw __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_verw+0), 28);
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 12) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 12) = (*(uint32_t *)(gen_code_ptr + 12) & ~0x03fffffc) | ((imm + ((long)op_verw - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    gen_code_ptr += 28;
}
break;

case INDEX_op_vmload: {
    extern void op_vmload();
    extern char helper_vmload __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_vmload+0), 32);
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 16) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 16) = (*(uint32_t *)(gen_code_ptr + 16) & ~0x03fffffc) | ((imm + ((long)op_vmload - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    gen_code_ptr += 32;
}
break;

case INDEX_op_vmmcall: {
    extern void op_vmmcall();
    extern char helper_vmmcall __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_vmmcall+0), 28);
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 12) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 12) = (*(uint32_t *)(gen_code_ptr + 12) & ~0x03fffffc) | ((imm + ((long)op_vmmcall - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    gen_code_ptr += 28;
}
break;

case INDEX_op_vmrun: {
    extern void op_vmrun();
    extern char helper_vmrun __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_vmrun+0), 32);
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 16) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 16) = (*(uint32_t *)(gen_code_ptr + 16) & ~0x03fffffc) | ((imm + ((long)op_vmrun - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    gen_code_ptr += 32;
}
break;

case INDEX_op_vmsave: {
    extern void op_vmsave();
    extern char helper_vmsave __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_vmsave+0), 32);
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 16) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 16) = (*(uint32_t *)(gen_code_ptr + 16) & ~0x03fffffc) | ((imm + ((long)op_vmsave - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    gen_code_ptr += 32;
}
break;

case INDEX_op_wrmsr: {
    extern void op_wrmsr();
    extern char helper_wrmsr __attribute__((unused));
    memcpy(gen_code_ptr, (void *)((char *)&op_wrmsr+0), 28);
{
    uint32_t imm = *(uint32_t *)(gen_code_ptr + 12) & 0x3fffffc;
    *(uint32_t *)(gen_code_ptr + 12) = (*(uint32_t *)(gen_code_ptr + 12) & ~0x03fffffc) | ((imm + ((long)op_wrmsr - (long)gen_code_ptr) + 0) & 0x03fffffc);
}
    gen_code_ptr += 28;
}
break;

case INDEX_op_xor_T0_1: {
    extern void op_xor_T0_1();
    memcpy(gen_code_ptr, (void *)((char *)&op_xor_T0_1+0), 4);
    gen_code_ptr += 4;
}
break;

case INDEX_op_xorl_T0_T1: {
    extern void op_xorl_T0_T1();
    memcpy(gen_code_ptr, (void *)((char *)&op_xorl_T0_T1+0), 4);
    gen_code_ptr += 4;
}
break;

        case INDEX_op_nop:
            break;
        case INDEX_op_nop1:
            opparam_ptr++;
            break;
        case INDEX_op_nop2:
            opparam_ptr += 2;
            break;
        case INDEX_op_nop3:
            opparam_ptr += 3;
            break;
        default:
            goto the_end;
        }
    }
 the_end:
flush_icache_range((unsigned long)gen_code_buf, (unsigned long)gen_code_ptr);
return gen_code_ptr -  gen_code_buf;
}

