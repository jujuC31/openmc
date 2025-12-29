#ifndef OPENMC_TALLIES_FILTER_BIRTH_ENERGY_H
#define OPENMC_TALLIES_FILTER_BIRTH_ENERGY_H

#include "openmc/tallies/filter_energy.h"

namespace openmc {
class BirthEnergyFilter : public EnergyFilter {
public:
  std::string type() const override { return "birth_energy"; }
  void get_bins(const Particle& p, TallyEstimator estimator,
                std::vector<int>& bins, std::vector<double>& weights) const override;
};
} // namespace openmc
#endif
