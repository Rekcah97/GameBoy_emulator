#pragma once

#include <vector>
#include "../headers/cpu.h"
#include <cstdint>

class cpu;

class cartridge {
  std::vector<uint8_t> rom_file;
  std::vector<uint8_t> ram;
  
  int romBank = 1;
  int ramBank = 0;

  bool hasRam;
  bool ramEnabled;

  int maxRomBanks;

  public:
    bool loadRom(const char *romfile);

    void print_info(cpu &cpu);

    const char *cartridge_type(uint8_t code);
    const char *new_lic(uint16_t code);
};