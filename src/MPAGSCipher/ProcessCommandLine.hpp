#ifndef MPAGSCIPHER_PROCESSCOMMANDLINE_HPP
#define MPAGSCIPHER_PROCESSCOMMANDLINE_HPP

#include <string>
#include <vector>

/**
 * \file ProcessCommandLine.hpp
 * \brief Contains the declaration of the function for processing the command-line arguments
 */

/**
 * \struct ProgramSettings
 * \brief Holds all the command-line settings for the program
 *
 * This struct contains all the configurable options that can be set via
 * command-line arguments, including file paths, cipher parameters, and
 * program behavior flags.
 */
struct ProgramSettings {
    //! Flag indicating whether help message was requested
    bool helpRequested{false};
    //! Flag indicating whether version information was requested
    bool versionRequested{false};
    //! Name of the input file to read from (empty string means use stdin)
    std::string inputFile{""};
    //! Name of the output file to write to (empty string means use stdout)
    std::string outputFile{""};
    //! Cipher key to use for encryption/decryption (empty string means no encryption)
    std::string cipherKey{""};
    //! Flag indicating encryption mode (true = encrypt, false = decrypt)
    bool encrypt{true};
};

/**
 * \brief Processes the command-line arguments and modifies accordingly the program settings
 *
 * \param cmdLineArgs The command-line arguments to be processed
 * \param settings The program settings to be modified
 * \return true if the arguments could be successfully parsed, false otherwise
 */
bool processCommandLine(const std::vector<std::string>& cmdLineArgs,
                        ProgramSettings& settings);

#endif    // MPAGSCIPHER_PROCESSCOMMANDLINE_HPP
